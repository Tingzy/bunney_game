# Desktop OpenGL/ OpenGL ES
    Desktop OpengGL is for desktop, so usually Windows.
    OpenGL ES for other platforms like Linux, QNX.

    **On Windows** 
        GLAD + GLFW for OpengGL.
        GLAD: OpenGL Loading library, load the pointers to OpenGL function at runtime, core and extension.
        GLFW: If used alone, only provide basic OpenGL 1.1 function.
    **On embedded platforms** 
    The vendor's SDK/BSP provides OpenGL/EGL headers and libraries.

    **Generate GLAD**
        https://glad.dav1d.de/
        For Windows, I choose GL version 3.3. This should match GLFW_CONTEXT_VERSION_MAJOR/MINOR requested, which is the minimum requirement that this application needs. 
        Choose profile. Core profile removes deprecated legacy OpenGL calls, while compatibility profiles keeps deprecated OpenGL and built-in GLSL functions.
        Then pick the extensions.

# Window creation Windows
    Start with glfwInit().
    Call glfwWindowHint() to set hint for the upcoming window. If the hints are invalid, it will not be applied.
    Some hints are platform specific. These may be set on any platform but they will only affect their specific platform
    Create native window with glfwCreateWindow(). Glfw create 1 context bundled with each window, so we don't need to create a separate context.
    Make the window's context current using glfwMakeContextCurrent() so that the next GL calls are applied to it. 
    Call gladLoadGLLoader() to load OpenGL functions.
    Finally, call glViewport() to specify the affine transformation of x and y from normalized device coordinates to window coordinates. OpengGL works with normalized device coordinates (-1 <= x,y <= 1). We want to transform it to (0,0) at bottom left to (width, height) at top right corner. 

# Texture
    Load image and store as raw data using stbi_load().
    Generate texture: glGenTextures(). The number of images is th number of textures.
    Bind it: glBindTexture() to tell OpenGL whch texture object the subsequent GL calls should apply to.Same concept as makeCurrent.
    Upload raw pixel to GPU with glTexImage2D. Once glTexImage2D is called, the currently bound texture object now has the texture image attached to it.
    Call glGenerateMipmap() to generate different levels of mipmaps textures that corresponds to the distance of the objects.
    Remember to stbi_image_free() after the image data has been uploaded to GPU by glTextImage2D().


