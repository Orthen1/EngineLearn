//
// Created by teo on 30. 11. 2026.
//

#pragma once
#ifndef ENGINE_FRAMEBUFFER_H
#define ENGINE_FRAMEBUFFER_H


#include <glad/glad.h>
#include <GLFW/glfw3.h>

namespace Renderer{
    class Framebuffer
    {

        public:
        Framebuffer(float width, float height );
        ~Framebuffer();
        void frameBufferRescale(float witdth, float height);
        void Bind() const;
        void Unbind() const;


        private:
        unsigned int fbo;
        unsigned int rbo;



    };
}

#endif //ENGINE_FRAMEBUFFER_H
