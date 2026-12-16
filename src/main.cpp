#include <iostream>
#include <GLFW/glfw3.h>

int main()
{
    if (!glfwInit())
{
    std::cerr << "Failed to initialize GLFW!" << std::endl;
    return 1;
}

    std::cout << "Render initialized!" << std::endl;

    glfwTerminate();
    return 0;
}