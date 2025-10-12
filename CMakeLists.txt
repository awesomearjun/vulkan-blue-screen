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

include_directories(
    ${Vulkan_INCLUDE_DIR},
    ${SDL2_INCLUDE_DIRS}
)

add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME}
    ${SDL2_LIBRARIES},
    ${Vulkan_LIBRARY}
)