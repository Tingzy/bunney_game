#pragma once

#include <string>
// This header has to be included before GLFW.
#include <glad/glad.h>
#include <GLFW/glfw3.h>  

namespace thao
{
    class Texture
{
public:
    explicit Texture(std::string path);
    ~Texture();
    //int getWidth() const;
    //int getHeight() const;

private:
    unsigned char *img = nullptr;
    GLuint m_texture;
    int m_width = 0;
    int m_height = 0;
    int m_channels = 0;
};
}