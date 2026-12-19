//
// Created by teo on 30. 11. 2026.
//
#pragma once
#ifndef ENGINE_MESH_H
#define ENGINE_MESH_H

#include <memory>
#include <string>
#include <vector>
#include "Shader.h"
#include "glm/glm.hpp"

namespace Resource
{
    struct Vertex
    {
        glm::vec3 Position;
        glm::vec3 Normal;
        glm::vec2 TexCoords;

    };

    struct Texture
    {
        unsigned int ID;
        std::string type;
        std::string path;

    };



    class Mesh
    {

        public:
        std::vector<std::shared_ptr<Texture>> textures;
        std::vector<Vertex> vertices;
        std::vector<unsigned int> indices;
        Mesh(std::vector<Vertex> vertices,std::vector<std::shared_ptr<Texture>> textures, std::vector<unsigned int> indices);
        void Draw(Resource::Shader &shader);


    private:
        unsigned int EBO, VBO, VAO ;
        void setUpMesh();
    };
}

#endif //ENGINE_MESH_H
