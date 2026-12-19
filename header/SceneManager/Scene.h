//
// Created by teo on 3. 12. 2026.
//

#pragma once
#ifndef ENGINE_SCENE_H
#define ENGINE_SCENE_H


#include <string>
#include "Entity.h"
#include <glm/glm.hpp>
#include <vector>


namespace Scene {

class Scene
{
    public:
    void UpadateScene();

    private:
    EntityID addEntity(Entity entity );
    Entity getEntity(EntityID entity);
    void deleteEntity(EntityID entity);


    std::vector<Entity> entities ;
    std::string name;
   };


}

#endif //ENGINE_SCENE_H
