#include "engine/texture.hpp"
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"


namespace thao
{
Texture::Texture(std::string path)
{
    unsigned char *img = stbi_load(path, &m_width, &m_height, &m_channels, 0);
    if (img == nullptr)
    {
        exit(0);
    }

    glGenTextures(1, &m_texture);
    glBindTexture(GL_TEXTURE_2D, m_texture);

    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);	
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, m_width, m_height, 0, GL_RGB, GL_UNSIGNED_BYTE, img);
    glGenerateMipmap(GL_TEXTURE_2D);
    stbi_image_free(img);

}
Texture::~Texture()
{
    glDeleteTextures(1, &m_texture);
}

}