cmake_minimum_required(VERSION 4.2)
project(Engine)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)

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


set(INCLUDE_DIRECTORIES ./)
include_directories(header src External)
find_package(assimp REQUIRED)
add_executable(Engine src/main.cpp
        header/main.h
        src/render/Renderer.cpp
        header/render/Renderer.h
        src/resourceManagement/resourceManger.cpp
        header/resourceManagement/resourceManger.h
        src/Platform/Linux.cpp
        header/Platform/Linux.h
        header/Platform/Linux.h
        header/Application/App.h
        src/glad.c


)
add_compile_definitions(PLATFORM_LINUX)
target_link_libraries(Engine PRIVATE OpenGL)
target_link_libraries(Engine PRIVATE glfw glm::glm assimp::assimp)
