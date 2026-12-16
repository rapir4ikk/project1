cmake_minimum_required(VERSION 3.26)
project(DNDGame LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(BUILD_SHARED_LIBS OFF CACHE BOOL "Собирать статические библиотеки" FORCE)

include(FetchContent)

# SFML, Dear ImGui и связка ImGui-SFML загружаются автоматически.
FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.1
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(SFML)

FetchContent_Declare(
    imgui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG v1.91.9b
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(imgui)

set(IMGUI_DIR "${imgui_SOURCE_DIR}" CACHE PATH "Папка Dear ImGui" FORCE)
set(IMGUI_SFML_FIND_SFML OFF CACHE BOOL "Использовать уже загруженную SFML" FORCE)
FetchContent_Declare(
    imgui_sfml
    GIT_REPOSITORY https://github.com/SFML/imgui-sfml.git
    GIT_TAG v3.0
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(imgui_sfml)

add_executable(DNDGame
    game/Source.cpp
    game/NPC.cpp
    game/Evil.cpp
    game/Warrior.cpp
    game/Wizard.cpp
    game/Paladin.cpp
    game/Player.cpp
    game/CharacterFactory.cpp
    game/Weapon.cpp
 "game/GameLog.h" "game/GameLog.cpp" "game/GameStatistics.h" "game/GameStatistics.cpp" "game/GameEvents.h" "game/GameEvents.cpp")
target_include_directories(DNDGame PRIVATE game)
target_link_libraries(DNDGame PRIVATE SFML::Graphics SFML::Window SFML::System ImGui-SFML::ImGui-SFML)

add_executable(SceneEditor
    scene_editor/src/main.cpp
    scene_editor/src/Circle.cpp
    scene_editor/src/Rectangle.cpp
 "game/GameLog.h" "game/GameLog.cpp" "game/GameStatistics.h" "game/GameStatistics.cpp" "game/GameEvents.h" "game/GameEvents.cpp")
target_include_directories(SceneEditor PRIVATE scene_editor/src)
target_link_libraries(SceneEditor PRIVATE SFML::Graphics SFML::Window SFML::System ImGui-SFML::ImGui-SFML)

if(MSVC)
    target_compile_options(DNDGame PRIVATE /W4 /utf-8)
    target_compile_options(SceneEditor PRIVATE /W4 /utf-8)
endif()
