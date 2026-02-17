//
// Created by 泓清 on 2022/8/26.
//
#include <native_surface/native_surface.h>
// 引入新的ANativeWindowCreator头文件
// 删掉这行无效引用
#include "native_surface/ANativeWindowCreator.h"
// 废弃原有的版本判断+dlblob逻辑，替换为ANativeWindowCreator
ANativeWindow* get_createNativeWindow() {
    // 可选：设置窗口名称（自定义）
    const char* windowName = "ImGui_Surface";
    // 可选：是否跳过截图（防截屏，根据需求设置）
    bool skipScreenshot = true;

    // 调用ANativeWindowCreator创建窗口（自动适配屏幕宽高）
    ANativeWindow* nativeWindow = android::ANativeWindowCreator::Create(windowName, -1, -1, skipScreenshot);

    if (nativeWindow == nullptr) {
        printf("ANativeWindowCreator Create Failed!");
        exit(0);
    }

    return nativeWindow;
}

// 新增：窗口销毁接口（建议对外暴露，用于退出时清理）
void destroyNativeWindow(ANativeWindow* window) {
    android::ANativeWindowCreator::Destroy(window);
}