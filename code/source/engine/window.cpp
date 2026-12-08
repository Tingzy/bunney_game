#include "engine/window.hpp"
#include <assert.h>
#include <iostream>

namespace thao
{
Window::Window(int width, int height, const std::string& name)
{
    assert(width>0);
    assert(height>0);
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    m_window = glfwCreateWindow(width, height, name.c_str(), nullptr, nullptr);
    if (m_window == nullptr)
    {
        std::cout << "Window not valid!!!!!!!!!" << std::endl;
        glfwTerminate();
    }

    glfwMakeContextCurrent(m_window);

    // SHould not be here.
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        std::cout << "Failed to initialize GLAD" << std::endl;
    }

    glViewport(0, 0, 800, 600);
}

Window::~Window()
{
    glfwDestroyWindow(m_window);
}

void Window::render()
{
    while(!glfwWindowShouldClose(m_window))
    {
        glfwSwapBuffers(m_window);
        glfwPollEvents();    
    }
}

}