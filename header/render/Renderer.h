//
// Created by teo on 20. 11. 2026.
//
#pragma once
#ifndef UNTITLED2_RENDERER_H
#define UNTITLED2_RENDERER_H

#include <GLFW/glfw3.h>
namespace renderer{
    class Renderer
    {
    public:
       Renderer(){};
        int InitRenderer();
        void Render();
        void Close();
    private:
    };
};


#endif //UNTITLED2_RENDERER_H
