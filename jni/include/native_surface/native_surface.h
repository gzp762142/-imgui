//
// Created by Ssage on 2022/6/29.
//

#ifndef NATIVESURFACE_NATIVE_SURFACE_H
#define NATIVESURFACE_NATIVE_SURFACE_H
// System libs
#include <iostream>
#include <cstdlib>
#include <android/api-level.h>
// 引入ANativeWindow头文件（必须）
#include <android/native_window.h>

// 废弃原有版本的头文件引入
// #include "aosp_11/native_surface_11.h"
// #include "aosp_10/native_surface_10.h"
// #include "aosp_12/native_surface_12.h"

// 修改返回值为ANativeWindow*（原void*）
ANativeWindow* get_createNativeWindow();
// 新增销毁接口
void destroyNativeWindow(ANativeWindow* window);

#endif //NATIVESURFACE_NATIVE_SURFACE_H