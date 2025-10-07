cmake_minimum_required(VERSION 3.10)
project(blue-window-vulkan)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# only for mac, remove if you want to run it on anything else
set(VULKAN_SDK "$ENV{VULKAN_SDK}")
set(Vulkan_INCLUDE_DIR "${VULKAN_SDK}/include")
set(Vulkan_LIBRARY "${VULKAN_SDK}/lib/libMoltenVK.dylib")

find_package(Vulkan REQUIRED)
find_package(SDL2 REQUIRED)

include_directories(
    ${Vulkan_INCLUDE_DIRS},
    ${SDL2_INCLUDE_DIRS}
)

add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME}
    ${Vulkan_LIBRARIES},
    ${SDL2_LIBRARIES}
)