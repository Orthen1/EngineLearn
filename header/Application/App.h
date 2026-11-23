//
// Created by teo on 21. 11. 2026.
//
#pragma once

#ifndef ENGINE_APP_H
#define ENGINE_APP_H

#include "../Platform/Linux.h"
#include "../render/Renderer.h"

class App
{
    public:
    renderer::Renderer* renderer;
    platform::Platform* platform;
};


#endif //ENGINE_APP_H
