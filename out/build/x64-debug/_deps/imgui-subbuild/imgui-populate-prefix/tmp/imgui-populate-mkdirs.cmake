# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file LICENSE.rst or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION ${CMAKE_VERSION}) # this file comes with cmake

# If CMAKE_DISABLE_SOURCE_CHANGES is set to true and the source directory is an
# existing directory in our source tree, calling file(MAKE_DIRECTORY) on it
# would cause a fatal error, even though it would be a no-op.
<<<<<<< HEAD
if(NOT EXISTS "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src")
  file(MAKE_DIRECTORY "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-src")
endif()
file(MAKE_DIRECTORY
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-build"
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix"
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/tmp"
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp"
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src"
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp"
=======
if(NOT EXISTS "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src")
  file(MAKE_DIRECTORY "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-src")
endif()
file(MAKE_DIRECTORY
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui-build"
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix"
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/tmp"
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp"
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src"
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
<<<<<<< HEAD
    file(MAKE_DIRECTORY "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp${cfgdir}") # cfgdir has leading slash
=======
    file(MAKE_DIRECTORY "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui-subbuild/imgui-populate-prefix/src/imgui-populate-stamp${cfgdir}") # cfgdir has leading slash
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()
