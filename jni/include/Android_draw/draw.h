//
// Created by 泓清 on 2022/8/26.
//
//由Tomatosauce移植
//由Tomatosauce移植
//由Tomatosauce移植	

#ifndef NATIVESURFACE_DRAW_H
#define NATIVESURFACE_DRAW_H
// System libs
#include <iostream>
#include <thread>
#include <chrono>
#include <EGL/egl.h>
#include <GLES/gl.h>
#include <dlfcn.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <cstdio>
#include <cstring>
#include <cerrno>
#include <android/native_window.h>
#include "native_surface.h"  // 已修改为新的ANativeWindowCreator逻辑
#include "imgui.h"
#include "Font.h"
#include "imgui_internal.h"
#include "imgui_impl_opengl3.h"
#include "imgui_impl_android.h"

// User libs
//#include <touch.h>

// namespace
using namespace std;
using namespace std::chrono_literals;

// ========== 核心修改点 ==========
// 1. 删除旧版动态库handle（旧方案用，新方案不需要）
// extern void *handle;// 动态库方案
// 2. 删除旧版createNativeWindow函数指针（新方案直接用get_createNativeWindow()）
// extern ANativeWindow *(*createNativeWindow)(const char *surface_name ,uint32_t screen_width ,uint32_t screen_height);
// ===============================

// 保留必要的全局变量（EGL相关、窗口对象、屏幕信息）
extern EGLDisplay display;
extern EGLConfig config;
extern EGLSurface surface;
extern ANativeWindow* native_window;  // 仍保留，新方案会给这个变量赋值
extern EGLContext context;

struct Screen {
    float ScreenX;
    float ScreenY;
};
extern Screen full_screen;
extern int Orientation;
extern int screen_x, screen_y;
extern int init_screen_x, init_screen_y;
extern bool g_Initialized;

// 保留原有函数声明（逻辑在draw.cpp中修改）
string exec(string command);
int init_egl(int _screen_x, int _screen_y, bool log = false);
int getmiddle(string Orientation);
void screen_config();
void ImGui_init();
void drawBegin();
void tick();
void drawEnd();
void shutdown();

#endif //NATIVESURFACE_DRAW_H