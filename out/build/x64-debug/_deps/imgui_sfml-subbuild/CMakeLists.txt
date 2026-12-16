# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file LICENSE.rst or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 4.3.1-msvc1)

# Reject any attempt to use a toolchain file. We must not use one because
# we could be downloading it here. If the CMAKE_TOOLCHAIN_FILE environment
# variable is set, the cache variable will have been initialized from it.
unset(CMAKE_TOOLCHAIN_FILE CACHE)
unset(ENV{CMAKE_TOOLCHAIN_FILE})

# We name the project and the target for the ExternalProject_Add() call
# to something that will highlight to the user what we are working on if
# something goes wrong and an error message is produced.

project(imgui_sfml-populate NONE)


# Pass through things we've already detected in the main project to avoid
# paying the cost of redetecting them again in ExternalProject_Add()
set(GIT_EXECUTABLE [==[C:/Users/1/AppData/Local/Programs/Git/cmd/git.exe]==])
set(Git_VERSION [==[2.56.0.windows.4]==])
set_property(GLOBAL PROPERTY _CMAKE_FindGit_GIT_EXECUTABLE_VERSION
  [==[C:/Users/1/AppData/Local/Programs/Git/cmd/git.exe;2.56.0.windows.4]==]
)


include(ExternalProject)
ExternalProject_Add(imgui_sfml-populate
                     "UPDATE_DISCONNECTED" "False" "GIT_REPOSITORY" "https://github.com/SFML/imgui-sfml.git" "EXTERNALPROJECT_INTERNAL_ARGUMENT_SEPARATOR" "GIT_TAG" "v3.0" "GIT_SHALLOW" "TRUE"
<<<<<<< HEAD
                    SOURCE_DIR          "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src"
                    BINARY_DIR          "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-build"
=======
                    SOURCE_DIR          "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src"
                    BINARY_DIR          "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-build"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
                    CONFIGURE_COMMAND   ""
                    BUILD_COMMAND       ""
                    INSTALL_COMMAND     ""
                    TEST_COMMAND        ""
                    USES_TERMINAL_DOWNLOAD  YES
                    USES_TERMINAL_UPDATE    YES
                    USES_TERMINAL_PATCH     YES
)


