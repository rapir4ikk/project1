<<<<<<< HEAD
# Install script for directory: C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "C:/Users/User/Documents/GitHub/project1/out/install/x64-debug")
=======
# Install script for directory: C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "C:/Users/1/Documents/GitHub/project1/out/install/x64-Debug")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Debug")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
<<<<<<< HEAD
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE STATIC_LIBRARY FILES "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-build/ImGui-SFML.lib")
=======
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE STATIC_LIBRARY FILES "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-build/ImGui-SFML.lib")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include" TYPE FILE FILES
<<<<<<< HEAD
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src/imgui-SFML.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src/imgui-SFML_export.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/imconfig.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/imgui.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/imgui_internal.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/imstb_rectpack.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/imstb_textedit.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/imstb_truetype.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src/misc/cpp/imgui_stdlib.h"
    "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src/imconfig-SFML.h"
=======
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src/imgui-SFML.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src/imgui-SFML_export.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/imconfig.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/imgui.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/imgui_internal.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/imstb_rectpack.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/imstb_textedit.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/imstb_truetype.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src/misc/cpp/imgui_stdlib.h"
    "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src/imconfig-SFML.h"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML/ImGui-SFMLConfig.cmake")
    file(DIFFERENT _cmake_export_file_changed FILES
         "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML/ImGui-SFMLConfig.cmake"
<<<<<<< HEAD
         "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-build/CMakeFiles/Export/761a6a4c7704629aea6d1d08969b2ac8/ImGui-SFMLConfig.cmake")
=======
         "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-build/CMakeFiles/Export/761a6a4c7704629aea6d1d08969b2ac8/ImGui-SFMLConfig.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
    if(_cmake_export_file_changed)
      file(GLOB _cmake_old_config_files "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML/ImGui-SFMLConfig-*.cmake")
      if(_cmake_old_config_files)
        string(REPLACE ";" ", " _cmake_old_config_files_text "${_cmake_old_config_files}")
        message(STATUS "Old export file \"$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML/ImGui-SFMLConfig.cmake\" will be replaced.  Removing files [${_cmake_old_config_files_text}].")
        unset(_cmake_old_config_files_text)
        file(REMOVE ${_cmake_old_config_files})
      endif()
      unset(_cmake_old_config_files)
    endif()
    unset(_cmake_export_file_changed)
  endif()
<<<<<<< HEAD
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML" TYPE FILE FILES "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-build/CMakeFiles/Export/761a6a4c7704629aea6d1d08969b2ac8/ImGui-SFMLConfig.cmake")
  if(CMAKE_INSTALL_CONFIG_NAME MATCHES "^([Dd][Ee][Bb][Uu][Gg])$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML" TYPE FILE FILES "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-build/CMakeFiles/Export/761a6a4c7704629aea6d1d08969b2ac8/ImGui-SFMLConfig-debug.cmake")
=======
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML" TYPE FILE FILES "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-build/CMakeFiles/Export/761a6a4c7704629aea6d1d08969b2ac8/ImGui-SFMLConfig.cmake")
  if(CMAKE_INSTALL_CONFIG_NAME MATCHES "^([Dd][Ee][Bb][Uu][Gg])$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/ImGui-SFML" TYPE FILE FILES "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-build/CMakeFiles/Export/761a6a4c7704629aea6d1d08969b2ac8/ImGui-SFMLConfig-debug.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
  endif()
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
<<<<<<< HEAD
  file(WRITE "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-build/install_local_manifest.txt"
=======
  file(WRITE "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-build/install_local_manifest.txt"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
