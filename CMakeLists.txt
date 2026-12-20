cmake_minimum_required(VERSION 4.2)
project(Engine)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)


find_program(WAYLAND_SCANNER_EXECUTABLE NAMES wayland-scanner)
if(NOT WAYLAND_SCANNER_EXECUTABLE)
    set(GLFW_BUILD_WAYLAND False)
endif()



FetchContent_Declare(
        glm
        GIT_REPOSITORY https://github.com/g-truc/glm.git
        GIT_TAG 1.0.1
)
FetchContent_MakeAvailable(glm)

FetchContent_Declare(
        glfw
        GIT_REPOSITORY https://github.com/glfw/glfw.git
        GIT_TAG 3.4
)
FetchContent_MakeAvailable(glfw)

#FetchContent_Declare(
#        assimp
#        GIT_REPOSITORY https://github.com/assimp/assimp.git
#        GIT_TAG v6.0.0
#)
#FetchContent_MakeAvailable(assimp)


FetchContent_Declare(json
        GIT_REPOSITORY https://github.com/nlohmann/json
        GIT_TAG v3.12.0
)
FetchContent_MakeAvailable(json)



set(INCLUDE_DIRECTORIES ./)
find_package(assimp REQUIRED)
find_package(OpenGL REQUIRED)
include_directories(header src External)
set(IMGUI_DIR "${CMAKE_CURRENT_SOURCE_DIR}/external/DearImgui")
file(GLOB DearImGui_source CONFIGURE_DEPENDS
        "${IMGUI_DIR}/*.h"
        "${IMGUI_DIR}/*.cpp"
        "${IMGUI_DIR}/backends/*.h"
        "${IMGUI_DIR}/backends/*.cpp"
)

add_library(DearImGui ${DearImGui_source}
)

add_executable(Engine src/main.cpp
        header/main.h
        src/render/Renderer.cpp
        header/render/Renderer.h
        src/resourceManagement/resourceManger.cpp
        header/resourceManagement/resourceManger.h
        src/Platform/Linux.cpp
        header/Application/App.h
        src/glad.c
        src/render/Framebuffer.cpp
        header/render/Framebuffer.h
        header/Platform/Platform.h
        header/SceneManager/Entity.h
        src/SceneManager/Entity.cpp
        src/resourceManagement/Model.cpp
        header/resourceManagement/Model.h
        src/resourceManagement/Mesh.cpp
        header/resourceManagement/Mesh.h
        external/stb_image/stb_image.cpp
        external/stb_image/stb_image.h
        src/resourceManagement/Shader.cpp
        header/resourceManagement/Shader.h


)
add_compile_definitions(PLATFORM_LINUX)
target_include_directories(DearImGui PUBLIC "${IMGUI_DIR}" "${IMGUI_DIR}/backends")

target_link_libraries(DearImGui PUBLIC
        glfw
        OpenGL::GL
)
target_include_directories(Engine PRIVATE
        header
        src
        External/glad/include
)
target_link_libraries(Engine PRIVATE glfw glm::glm assimp::assimp DearImGui nlohmann_json::nlohmann_json OpenGL::GL)