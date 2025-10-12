cmake_minimum_required(VERSION 3.10)
project(blue-window-vulkan)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# only for mac, remove & uncomment below if you want to run it on anything else
# find_package(Vulkan REQUIRED)
set(VULKAN_SDK "$ENV{VULKAN_SDK}")
set(Vulkan_INCLUDE_DIR "${VULKAN_SDK}/include/")
set(Vulkan_LIBRARIES "${VULKAN_SDK}/lib/")
set(Vulkan_LIBRARY "${VULKAN_SDK}/lib/libvulkan.dylib")

link_directories(${Vulkan_LIBRARIES})

find_package(SDL2 REQUIRED)

add_executable(${PROJECT_NAME} src/main.cpp)

target_include_directories(${PROJECT_NAME} PRIVATE
    "$ENV{VULKAN_SDK}/include"
    "/opt/homebrew/include/SDL2"
)
target_link_libraries(${PROJECT_NAME} PRIVATE
    "/opt/homebrew/Cellar/sdl2/2.32.10/lib/libSDL2-2.0.0.dylib"
    "$ENV{VULKAN_SDK}/lib/libvulkan.dylib"
)