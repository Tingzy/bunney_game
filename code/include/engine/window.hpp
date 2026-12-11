#pragma once
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <string>

namespace thao
{
class Window
{
public:
    explicit Window(int width, int height, const std::string& name);
    ~Window();
    void render();
    Window(const Window& other) = delete;
    Window& operator=(const Window& other) = delete;
    Window(Window&& other) = delete;
    Window& operator=(Window&& other) = delete;

private:
    GLFWwindow* m_nativeWindow;

};
}