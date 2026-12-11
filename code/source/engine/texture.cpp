#include "engine/texture.hpp"
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"


namespace thao
{
Texture::Texture(std::string path)
{
    img = stbi_load(path, &m_width, &m_height, &m_channels, 0);
    if (img == nullptr)
    {
        exit(0);
    }
}
Texture::~Texture()
{

}

}