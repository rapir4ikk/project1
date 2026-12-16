# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file LICENSE.rst or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION ${CMAKE_VERSION}) # this file comes with cmake

<<<<<<< HEAD
if(EXISTS "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt" AND EXISTS "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitinfo.txt" AND
  "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt" IS_NEWER_THAN "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitinfo.txt")
  message(VERBOSE
    "Avoiding repeated git clone, stamp file is up to date: "
    "'C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt'"
=======
if(EXISTS "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt" AND EXISTS "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitinfo.txt" AND
  "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt" IS_NEWER_THAN "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitinfo.txt")
  message(VERBOSE
    "Avoiding repeated git clone, stamp file is up to date: "
    "'C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt'"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
  )
  return()
endif()

# Even at VERBOSE level, we don't want to see the commands executed, but
# enabling them to be shown for DEBUG may be useful to help diagnose problems.
cmake_language(GET_MESSAGE_LOG_LEVEL active_log_level)
if(active_log_level MATCHES "DEBUG|TRACE")
  set(maybe_show_command COMMAND_ECHO STDOUT)
else()
  set(maybe_show_command "")
endif()

execute_process(
<<<<<<< HEAD
  COMMAND ${CMAKE_COMMAND} -E rm -rf "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src"
=======
  COMMAND ${CMAKE_COMMAND} -E rm -rf "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
  RESULT_VARIABLE error_code
  ${maybe_show_command}
)
if(error_code)
<<<<<<< HEAD
  message(FATAL_ERROR "Failed to remove directory: 'C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src'")
=======
  message(FATAL_ERROR "Failed to remove directory: 'C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src'")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

# try the clone 3 times in case there is an odd git clone issue
set(error_code 1)
set(number_of_tries 0)
while(error_code AND number_of_tries LESS 3)
  execute_process(
    COMMAND "C:/Users/1/AppData/Local/Programs/Git/cmd/git.exe"
            clone --no-checkout --depth 1 --no-single-branch --config "advice.detachedHead=false" "https://github.com/SFML/imgui-sfml.git" "imgui_sfml-src"
<<<<<<< HEAD
    WORKING_DIRECTORY "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps"
=======
    WORKING_DIRECTORY "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
    RESULT_VARIABLE error_code
    ${maybe_show_command}
  )
  math(EXPR number_of_tries "${number_of_tries} + 1")
endwhile()
if(number_of_tries GREATER 1)
  message(NOTICE "Had to git clone more than once: ${number_of_tries} times.")
endif()
if(error_code)
  message(FATAL_ERROR "Failed to clone repository: 'https://github.com/SFML/imgui-sfml.git'")
endif()

execute_process(
  COMMAND "C:/Users/1/AppData/Local/Programs/Git/cmd/git.exe"
          checkout "v3.0" --
<<<<<<< HEAD
  WORKING_DIRECTORY "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src"
=======
  WORKING_DIRECTORY "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
  RESULT_VARIABLE error_code
  ${maybe_show_command}
)
if(error_code)
  message(FATAL_ERROR "Failed to checkout tag: 'v3.0'")
endif()

set(init_submodules TRUE)
if(init_submodules)
  execute_process(
    COMMAND "C:/Users/1/AppData/Local/Programs/Git/cmd/git.exe" 
            submodule update --recursive --init 
<<<<<<< HEAD
    WORKING_DIRECTORY "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src"
=======
    WORKING_DIRECTORY "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
    RESULT_VARIABLE error_code
    ${maybe_show_command}
  )
endif()
if(error_code)
<<<<<<< HEAD
  message(FATAL_ERROR "Failed to update submodules in: 'C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-src'")
=======
  message(FATAL_ERROR "Failed to update submodules in: 'C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/imgui_sfml-src'")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

# Complete success, update the script-last-run stamp file:
#
execute_process(
<<<<<<< HEAD
  COMMAND ${CMAKE_COMMAND} -E copy "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitinfo.txt" "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt"
=======
  COMMAND ${CMAKE_COMMAND} -E copy "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitinfo.txt" "C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
  RESULT_VARIABLE error_code
  ${maybe_show_command}
)
if(error_code)
<<<<<<< HEAD
  message(FATAL_ERROR "Failed to copy script-last-run stamp file: 'C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt'")
=======
  message(FATAL_ERROR "Failed to copy script-last-run stamp file: 'C:/Users/1/Documents/GitHub/project1/out/build/x64-debug/_deps/imgui_sfml-subbuild/imgui_sfml-populate-prefix/src/imgui_sfml-populate-stamp/imgui_sfml-populate-gitclone-lastrun.txt'")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()
