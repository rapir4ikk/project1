<<<<<<< HEAD
# Install script for directory: C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/sfml-src/src/SFML/Audio

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "C:/Users/User/Documents/GitHub/project1/out/install/x64-debug")
=======
# Install script for directory: C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/sfml-src/src/SFML/Audio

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

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
<<<<<<< HEAD
  include("C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/ogg-build/cmake_install.cmake")
=======
  include("C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/ogg-build/cmake_install.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
<<<<<<< HEAD
  include("C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/flac-build/cmake_install.cmake")
=======
  include("C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/flac-build/cmake_install.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
<<<<<<< HEAD
  include("C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/vorbis-build/cmake_install.cmake")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE STATIC_LIBRARY FILES "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/sfml-build/lib/sfml-audio-s-d.lib")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/SFML" TYPE FILE FILES "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/sfml-build/src/SFML/Audio/SFMLAudioDependencies.cmake")
=======
  include("C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/vorbis-build/cmake_install.cmake")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE STATIC_LIBRARY FILES "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/sfml-build/lib/sfml-audio-s-d.lib")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "devel" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/SFML" TYPE FILE FILES "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/sfml-build/src/SFML/Audio/SFMLAudioDependencies.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
<<<<<<< HEAD
  file(WRITE "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/sfml-build/src/SFML/Audio/install_local_manifest.txt"
=======
  file(WRITE "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/sfml-build/src/SFML/Audio/install_local_manifest.txt"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
