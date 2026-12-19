#include <iostream>

#include "../external/DearImgui/backends/imgui_impl_glfw.h"
#include "../external/DearImgui/backends/imgui_impl_opengl3.h"
#include "../external/DearImgui/imgui.h"
#include "Application/App.h"

int main() {
    // WIP adding dockign and DearImGui
    App app;
    app.platform = new Platform::Linux();
    app.renderer = new Renderer::OpenGLRenderer();
    app.resourceManager = new Resource::ResourceManager();

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.ConfigFlags |= ImGuiConfigFlags_DockingEnable;
    io.ConfigFlags |= ImGuiConfigFlags_ViewportsEnable;
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;

    app.renderer->InitRenderer();
    app.platform->Init();
    app.resourceManager->Init();
#ifdef RENDER
    ImGui_ImplGlfw_InitForOpenGL(app.platform->getWindow(), true);
    ImGui_ImplOpenGL3_Init();

    while (!glfwWindowShouldClose(app.platform->getWindow())) {
        app.platform->ProcessEvents();
        app.renderer->Render();
        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();
        ImGui::ShowDemoWindow();

        ImGui::Render();
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
        glfwSwapBuffers(app.platform->getWindow());
    }

    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();
    glfwTerminate();
#endif

    return 0;
}
