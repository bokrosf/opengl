#include <iostream>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

int main(int argc, char *args[])
{
    std::cout << "Learn OpenGL glad init" << std::endl;
    glfwInit();
    gladLoadGL();

    return 0;
}
