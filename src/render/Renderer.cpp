//
// Created by teo on 20. 11. 2026.
//

#include "../header/render/Renderer.h"

#include <iostream>
#include <ostream>

namespace renderer
{


    void Renderer::Render()
    {
        glClearColor(1.0f,1.0f,1.0f,1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
    }



    int Renderer::InitRenderer(){
        if (glfwInit() != GLFW_TRUE)
        {
            std::cerr << "Failed to initialize GLFW" << std::endl;
            return -1;
        }

        glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
        glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
        glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


        return 0;


       }

}
