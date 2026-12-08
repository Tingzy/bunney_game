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


