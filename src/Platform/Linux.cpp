//
// Created by teo on 21. 11. 2026.
//

#include "../header/Platform/Linux.h"

#include <iostream>
#include <ostream>

#include "GLFW/glfw3.h"


namespace platform
{
    void Platform::Init()
    {
        CreateWindow(1920, 1080);
    }


    void Platform::ProcessEvents()
    {
        glfwPollEvents();
        if (GLFW_PRESS == glfwGetKey(window, GLFW_KEY_ESCAPE))
        {
            glfwSetWindowShouldClose(window,GLFW_TRUE);
        }


    }

    void Platform::CreateWindow(int width, int height)
    {
       this->window  =  glfwCreateWindow(width, height, "Engine",nullptr, nullptr);
        if (window == nullptr)
        {
            std::cerr << "Failed to create GLFW window" << std::endl;
            glfwTerminate();
        }

        glfwMakeContextCurrent(window);

        if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
        {
            std::cerr << "Failed to initialize GLAD" << std::endl;
            glfwTerminate();
        }
        glfwSetWindowUserPointer(window, reinterpret_cast<void*>(this));
        glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

        glfwSetInputMode(window, GLFW_CURSOR, GLFW_CURSOR_NORMAL);
        glViewport(0, 0, width, height);

    }

    void Platform::framebuffer_size_callback(GLFWwindow* window, int width, int height)
    {
        glViewport(0, 0, width, height);
    }
} // Platform