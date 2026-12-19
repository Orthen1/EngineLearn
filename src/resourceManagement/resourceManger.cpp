//
// Created by teo on 21. 11. 2026.
//

#include "../../header/resourceManagement/resourceManger.h"

namespace Resource {

void ResourceManager::Init() {
    loadScene("../TEST/Scenes/test.json");
}


Scene::Scene ResourceManager::loadScene(const std::string& name) {
    std::ifstream jsonFile(name);
    nlohmann::json data = nlohmann::json::parse(jsonFile);

    // TODO entity adding loading models and textures and checking the pools
    for (auto& [name,entity] : data.items()) {
        Scene::Entity object;
        object.transform = entity["transform"].get<Scene::Transform>();
        std::string path = entity["model"].get<std::string>();
        // IT WORKS HELL YEAH
        if (Models.find(path) == Models.end() ) {
            auto model = std::make_shared<Model>(path.c_str());
            Models.emplace(path, model);
            object.model = model;

        }else
        {
            object.model = Models.find(path)->second;
        }

    }

    Scene::Scene scene;
    return scene;

}


}