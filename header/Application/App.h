//
// Created by teo on 21. 11. 2026.
//
#pragma once

#ifndef ENGINE_APP_H
#define ENGINE_APP_H

#include "../Platform/Platform.h"
#include "../render/Renderer.h"
#include "resourceManagement/resourceManger.h"

class App
{
    public:
    Renderer::OpenGLRenderer* renderer;
    Platform::Linux* platform;
    Resource::ResourceManager* resourceManager;
};


#endif //ENGINE_APP_H
