include(FetchContent)

cmake_minimum_required(VERSION 3.22)

project(VKTest)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(VKTest
        src/main.cpp
        src/main.h
        src/HelloTriangleApplication.cpp
        src/HelloTriangleApplication.h
)

find_package(Vulkan REQUIRED)

FetchContent_Declare(
        fetch_vk_bootstrap
        GIT_REPOSITORY https://github.com/charles-lunarg/vk-bootstrap
        GIT_TAG        v1.4.372
)
FetchContent_MakeAvailable(fetch_vk_bootstrap)

FetchContent_Declare(
        fetch_VulkanMemoryAllocator
        GIT_REPOSITORY https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator.git
        GIT_TAG        v3.5.0
)
FetchContent_MakeAvailable(fetch_VulkanMemoryAllocator)

find_package(glm CONFIG REQUIRED)

find_package(spdlog REQUIRED)

set(IMGUI_DIR thirdparty/imgui)
add_library(imgui STATIC
        ${IMGUI_DIR}/imgui.cpp
        ${IMGUI_DIR}/imgui_demo.cpp
        ${IMGUI_DIR}/imgui_draw.cpp
        ${IMGUI_DIR}/imgui_tables.cpp
        ${IMGUI_DIR}/imgui_widgets.cpp
        ${IMGUI_DIR}/backends/imgui_impl_sdl3.cpp
        ${IMGUI_DIR}/backends/imgui_impl_vulkan.cpp
)
target_include_directories(imgui PUBLIC
        ${IMGUI_DIR}
        ${IMGUI_DIR}/backends
)

FetchContent_Declare(
        fetch_fastgltf
        GIT_REPOSITORY https://github.com/spnda/fastgltf.git
        GIT_TAG        v1.0.3
)
FetchContent_MakeAvailable(fetch_fastgltf)

find_package(glfw3 REQUIRED)

target_link_libraries(VKTest PRIVATE
        Vulkan::Vulkan
        vk-bootstrap::vk-bootstrap
        GPUOpen::VulkanMemoryAllocator
        glm::glm
        spdlog::spdlog
        imgui
        fastgltf::fastgltf
        glfw
        ${CMAKE_DL_LIBS}
)

target_include_directories(VKTest PRIVATE
        src
)
