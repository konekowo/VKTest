#pragma once

#define GLFW_INCLUDE_VULKAN

#include <GLFW/glfw3.h>

constexpr uint32_t WIDTH = 800;
constexpr uint32_t HEIGHT = 600;

namespace VKTest {
    class HelloTriangleApplication {
    public:
        void run();
    private:
        GLFWwindow* window;
        VkInstance instance;

        void initWindow();

        void initVulkan();

        void createInstance();

        void mainLoop();

        void cleanup();
    };
}
