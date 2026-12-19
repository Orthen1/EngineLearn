//
// Created by teo on 3. 12. 2026.
//
#pragma once
#ifndef ENGINE_ENTITY_H
#define ENGINE_ENTITY_H
#include <nlohmann/json.hpp>
#include <glm/glm.hpp>
#include "resourceManagement/Model.h"

using EntityID = uint32_t;
namespace Scene {
struct Transform {
    glm::vec3 position;
    glm::vec3 rotation;
    glm::vec3 scale;
};


enum Flags : uint32_t {
    //TODO needed flags
    is_Dead
};

struct Entity {
    std::string name;
    EntityID ID ;
    Transform transform;
    std::weak_ptr<Resource::Model> model;
    Flags flags;
};


void from_json(const nlohmann::json& j, Scene::Transform& transform);
}

namespace glm {
 void from_json(const nlohmann::json& j, glm::vec3& v);
 void from_json(nlohmann::json& j, const glm::vec3& v);
}


#endif //ENGINE_ENTITY_H
