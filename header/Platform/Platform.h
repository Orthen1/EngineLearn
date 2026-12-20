//
// Created by teo on 21. 11. 2026.
//
#pragma once
#ifndef ENGINE_PLATFORM_H
#define ENGINE_PLATFORM_H

#include <glad/glad.h>
#include <GLFW//glfw3.h>




namespace Platform {
    class Platform{
    public:
        virtual void Init() =0 ;
        virtual void ProcessEvents() = 0;
    private:

        virtual void CreateWindow(int width, int height) = 0;
    };

class Linux : public Platform {

    public:
    Linux(){};
    virtual void Init() override;
    virtual void ProcessEvents() override;
    GLFWwindow* getWindow(){return window;};

    private:

    virtual void CreateWindow(int width, int height) override;
    static void framebuffer_size_callback(GLFWwindow* window, int width, int height);
    GLFWwindow *window;

};
}; // Platform

#endif //ENGINE_PLATFORM_H
