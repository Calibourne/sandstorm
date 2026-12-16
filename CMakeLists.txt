cmake_minimum_required(VERSION 3.28)
project(sandstorm LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Static everything so the release zip is a single runnable file.
set(BUILD_SHARED_LIBS OFF)
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
if(MINGW)
    # Bundle libstdc++/libgcc: avoids picking up a mismatched DLL from PATH.
    add_link_options(-static)
endif()

include(FetchContent)

set(SFML_BUILD_AUDIO OFF)
set(SFML_BUILD_NETWORK OFF) # we write our own socket layer (net/)
set(SFML_USE_STATIC_STD_LIBS ON)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.2
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)

FetchContent_Declare(ImGui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG v1.91.1
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)

FetchContent_Declare(ImGui-SFML
    GIT_REPOSITORY https://github.com/SFML/imgui-sfml.git
    GIT_TAG v3.0
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)

FetchContent_Declare(Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.9.1
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)

FetchContent_MakeAvailable(SFML ImGui Catch2)

# ImGui-SFML builds against the ImGui sources fetched above.
FetchContent_GetProperties(ImGui SOURCE_DIR IMGUI_DIR)
set(IMGUI_SFML_FIND_SFML OFF)
FetchContent_MakeAvailable(ImGui-SFML)

enable_testing()

# Modules, lowest layer first. Dependencies only point downward.
add_subdirectory(sim)
add_subdirectory(protocol)
add_subdirectory(net)
add_subdirectory(server)
add_subdirectory(render)
add_subdirectory(ui)
add_subdirectory(app)
