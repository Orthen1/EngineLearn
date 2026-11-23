#include <iostream>

#include "Application/App.h"

int main()
{
    App app;
    app.platform = new platform::Platform();
    app.renderer = new renderer::Renderer();

    app.renderer->InitRenderer();
    app.platform->Init();
    while (!glfwWindowShouldClose(app.platform->getWindow()))
    {
        app.platform->ProcessEvents();
        app.renderer->Render();


        glfwSwapBuffers(app.platform->getWindow());
    }

    glfwTerminate();


    return 0;
}
