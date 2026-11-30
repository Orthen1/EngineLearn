//
// Created by teo on 30. 11. 2026.
//
#pragma once
#ifndef ENGINE_MODEL_H
#define ENGINE_MODEL_H
#include <format>
#include <vector>
#include <assimp/Importer.hpp>
#include <assimp/scene.h>
#include <assimp/postprocess.h>
#include <stb/stb_image.h>
#include "Mesh.h"
#include "Shader.h"
#include "glad/glad.h"
#include "Mesh.h"


namespace Resource {
unsigned int TextureFromFile(const char* path, const std::string& directory, bool gama = false);
class Model
{
    public:
    Model(char* path) {
        loadModel(path);
    };
    void Draw(Shader &shader);
    private:
    std::vector<Texture> textures_loaded;
    std::vector<Mesh> meshes;
    std::string directory;



    void loadModel(std::string path);
    void processNode(aiNode* node, const aiScene* scene);
    Mesh processMesh(aiMesh* mesh, const aiScene* scene);
    std::vector<Texture> loadMaterialTextures(aiMaterial* mat, aiTextureType type, std::string typeName);
};
}

#endif //ENGINE_MODEL_H
