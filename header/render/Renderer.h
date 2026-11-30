//
// Created by teo on 20. 11. 2026.
//
#pragma once
#ifndef UNTITLED2_RENDERER_H
#define UNTITLED2_RENDERER_H

#include <GLFW/glfw3.h>
namespace Renderer{
class Renderer
    {
    public:
       virtual int InitRenderer() = 0;
        virtual void Render() = 0;
        virtual void Close() = 0;
    private:
    };

class OpenGLRenderer : public Renderer {
    public:
    OpenGLRenderer(){} ;
    virtual int InitRenderer() override;
    virtual void Render() override;
    virtual void Close() override;
};
};


#endif //UNTITLED2_RENDERER_H
