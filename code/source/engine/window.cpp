#include "engine/window.hpp"
#include <assert.h>
#include <iostream>

namespace
{
    
void windowConfigure(int major= 3, int minor = 3)
{
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, major);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, minor);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
}

}
namespace thao
{
Window::Window(int width, int height, const std::string& name)
{
    assert(width>0);
    assert(height>0);
    windowConfigure();
    m_nativeWindow = glfwCreateWindow(width, height, name.c_str(), nullptr, nullptr);
    if (m_nativeWindow == nullptr)
    {
        std::cout << "Window not valid!!!!!!!!!" << std::endl;
        glfwTerminate();
    }

    glfwMakeContextCurrent(m_nativeWindow);

    // SHould not be here.
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        std::cout << "Failed to initialize GLAD" << std::endl;
    }

    glViewport(0, 0, 800, 600);
}

Window::~Window()
{
    glfwDestroyWindow(m_nativeWindow);
}

void Window::render()
{
    while(!glfwWindowShouldClose(m_nativeWindow))
    {
        glfwSwapBuffers(m_nativeWindow);
        glfwPollEvents();    
    }
}

}