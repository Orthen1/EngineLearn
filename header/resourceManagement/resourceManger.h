//
// Created by teo on 21. 11. 2026.
//
#pragma once
#ifndef UNTITLED2_RESOURCEMANGER_H
#define UNTITLED2_RESOURCEMANGER_H
#include <string>
#include "SceneManager/Scene.h"
#include "SceneManager/Entity.h"

namespace Resource
{


inline std::unordered_map<std::string, std::shared_ptr<Model>> Models;
inline std::unordered_map<std::string, std::shared_ptr<Texture>> Textures;

class ResourceManager {

public:
    void Init();
    Scene::Scene loadScene(const std::string& name);
private:
};





}

#endif //UNTITLED2_RESOURCEMANGER_H
