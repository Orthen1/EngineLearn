//
// Created by teo on 7. 12. 2026.
//

#include "../header/SceneManager/Entity.h"


namespace glm {

void from_json(const nlohmann::json& j, glm::vec3& v) {
    v.x = j.at(0).get<float>();
    v.y = j.at(1).get<float>();
    v.z = j.at(2).get<float>();
}

void from_json(nlohmann::json& j, const glm::vec3& v) {
    j = {v.x, v.y, v.z};
    }
}

namespace Scene{
Entity createEntity() {

}

 void from_json(const nlohmann::json& j, Scene::Transform& transform) {
    j.at("position").get_to(transform.position);
    j.at("rotation").get_to(transform.rotation);
    j.at("scale").get_to(transform.scale);

    }

}