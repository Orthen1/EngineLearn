//
// Created by teo on 21. 11. 2026.
//
#pragma once
#ifndef ENGINE_LINUX_H
#define ENGINE_LINUX_H

#include <glad/glad.h>
#include <GLFW//glfw3.h>



namespace platform {
    class Platform{
    public:
        Platform(){};
        void Init();
        void ProcessEvents();
        GLFWwindow* getWindow(){return window;};
    private:

        void CreateWindow(int width, int height);
        static void framebuffer_size_callback(GLFWwindow* window, int width, int height);
        GLFWwindow *window;
    };
}; // Platform

#endif //ENGINE_LINUX_H
