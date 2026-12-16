# This file will be configured to contain variables for CPack. These variables
# should be set in the CMake list file of the project before CPack module is
# included. The list of available CPACK_xxx variables and their associated
# documentation may be obtained using
#  cpack --help-variable-list
#
# Some variables are common to all generators (e.g. CPACK_PACKAGE_NAME)
# and some are specific to a generator
# (e.g. CPACK_NSIS_EXTRA_INSTALL_COMMANDS). The generator specific variables
# usually begin with CPACK_<GENNAME>_xxxx.


set(CPACK_ARCHIVE_GID "-1")
set(CPACK_ARCHIVE_UID "-1")
set(CPACK_BINARY_7Z "OFF")
set(CPACK_BINARY_IFW "OFF")
set(CPACK_BINARY_INNOSETUP "OFF")
set(CPACK_BINARY_NSIS "ON")
set(CPACK_BINARY_NUGET "OFF")
set(CPACK_BINARY_WIX "OFF")
set(CPACK_BINARY_ZIP "OFF")
<<<<<<< HEAD
set(CPACK_BUILD_SOURCE_DIRS "C:/Users/User/Documents/GitHub/project1;C:/Users/User/Documents/GitHub/project1/out/build/x64-debug")
=======
set(CPACK_BUILD_SOURCE_DIRS "C:/Users/1/Documents/GitHub/project1;C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
set(CPACK_CMAKE_GENERATOR "Ninja")
set(CPACK_COMPONENTS_ALL "Unspecified;devel;headers")
set(CPACK_COMPONENT_UNSPECIFIED_HIDDEN "TRUE")
set(CPACK_COMPONENT_UNSPECIFIED_REQUIRED "TRUE")
set(CPACK_DEFAULT_PACKAGE_DESCRIPTION_FILE "C:/Program Files/Microsoft Visual Studio/18/Community/Common7/IDE/CommonExtensions/Microsoft/CMake/CMake/share/cmake-4.3/Templates/CPack.GenericDescription.txt")
set(CPACK_DEFAULT_PACKAGE_DESCRIPTION_SUMMARY "DNDGame built using CMake")
set(CPACK_GENERATOR "7Z;ZIP")
set(CPACK_IGNORE_FILES "/CVS/;/\\.svn/;/\\.bzr/;/\\.hg/;/\\.git/;\\.swp\$;\\.#;/#")
set(CPACK_INNOSETUP_ARCHITECTURE "x64")
<<<<<<< HEAD
set(CPACK_INSTALLED_DIRECTORIES "C:/Users/User/Documents/GitHub/project1;/")
set(CPACK_INSTALL_CMAKE_PROJECTS "")
set(CPACK_INSTALL_PREFIX "C:/Users/User/Documents/GitHub/project1/out/install/x64-debug")
set(CPACK_MODULE_PATH "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/sfml-src/cmake/Modules/;C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/_deps/ogg-src/cmake")
=======
set(CPACK_INSTALLED_DIRECTORIES "C:/Users/1/Documents/GitHub/project1;/")
set(CPACK_INSTALL_CMAKE_PROJECTS "")
set(CPACK_INSTALL_PREFIX "C:/Users/1/Documents/GitHub/project1/out/install/x64-Debug")
set(CPACK_MODULE_PATH "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/sfml-src/cmake/Modules/;C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/_deps/ogg-src/cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
set(CPACK_NSIS_DISPLAY_NAME "DNDGame 1.3.5")
set(CPACK_NSIS_INSTALLER_ICON_CODE "")
set(CPACK_NSIS_INSTALLER_MUI_ICON_CODE "")
set(CPACK_NSIS_INSTALL_ROOT "$PROGRAMFILES64")
set(CPACK_NSIS_PACKAGE_NAME "DNDGame 1.3.5")
set(CPACK_NSIS_UNINSTALL_NAME "Uninstall")
<<<<<<< HEAD
set(CPACK_OUTPUT_CONFIG_FILE "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/CPackConfig.cmake")
=======
set(CPACK_OUTPUT_CONFIG_FILE "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/CPackConfig.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
set(CPACK_PACKAGE_DEFAULT_LOCATION "/")
set(CPACK_PACKAGE_DESCRIPTION_FILE "C:/Program Files/Microsoft Visual Studio/18/Community/Common7/IDE/CommonExtensions/Microsoft/CMake/CMake/share/cmake-4.3/Templates/CPack.GenericDescription.txt")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "DNDGame built using CMake")
set(CPACK_PACKAGE_FILE_NAME "DNDGame-1.3.5-Source")
set(CPACK_PACKAGE_INSTALL_DIRECTORY "DNDGame 1.3.5")
set(CPACK_PACKAGE_INSTALL_REGISTRY_KEY "DNDGame 1.3.5")
set(CPACK_PACKAGE_NAME "DNDGame")
set(CPACK_PACKAGE_RELOCATABLE "true")
set(CPACK_PACKAGE_VENDOR "Humanity")
set(CPACK_PACKAGE_VERSION "1.3.5")
set(CPACK_PACKAGE_VERSION_MAJOR "0")
set(CPACK_PACKAGE_VERSION_MINOR "1")
set(CPACK_PACKAGE_VERSION_PATCH "1")
set(CPACK_RESOURCE_FILE_LICENSE "C:/Program Files/Microsoft Visual Studio/18/Community/Common7/IDE/CommonExtensions/Microsoft/CMake/CMake/share/cmake-4.3/Templates/CPack.GenericLicense.txt")
set(CPACK_RESOURCE_FILE_README "C:/Program Files/Microsoft Visual Studio/18/Community/Common7/IDE/CommonExtensions/Microsoft/CMake/CMake/share/cmake-4.3/Templates/CPack.GenericDescription.txt")
set(CPACK_RESOURCE_FILE_WELCOME "C:/Program Files/Microsoft Visual Studio/18/Community/Common7/IDE/CommonExtensions/Microsoft/CMake/CMake/share/cmake-4.3/Templates/CPack.GenericWelcome.txt")
set(CPACK_RPM_PACKAGE_SOURCES "ON")
set(CPACK_SET_DESTDIR "OFF")
set(CPACK_SOURCE_7Z "ON")
set(CPACK_SOURCE_GENERATOR "7Z;ZIP")
set(CPACK_SOURCE_IGNORE_FILES "/CVS/;/\\.svn/;/\\.bzr/;/\\.hg/;/\\.git/;\\.swp\$;\\.#;/#")
<<<<<<< HEAD
set(CPACK_SOURCE_INSTALLED_DIRECTORIES "C:/Users/User/Documents/GitHub/project1;/")
set(CPACK_SOURCE_OUTPUT_CONFIG_FILE "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/CPackSourceConfig.cmake")
=======
set(CPACK_SOURCE_INSTALLED_DIRECTORIES "C:/Users/1/Documents/GitHub/project1;/")
set(CPACK_SOURCE_OUTPUT_CONFIG_FILE "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/CPackSourceConfig.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
set(CPACK_SOURCE_PACKAGE_FILE_NAME "DNDGame-1.3.5-Source")
set(CPACK_SOURCE_TOPLEVEL_TAG "win64-Source")
set(CPACK_SOURCE_ZIP "ON")
set(CPACK_STRIP_FILES "")
set(CPACK_SYSTEM_NAME "win64")
set(CPACK_THREADS "1")
set(CPACK_TOPLEVEL_TAG "win64-Source")
set(CPACK_WIX_SIZEOF_VOID_P "8")

if(NOT CPACK_PROPERTIES_FILE)
<<<<<<< HEAD
  set(CPACK_PROPERTIES_FILE "C:/Users/User/Documents/GitHub/project1/out/build/x64-debug/CPackProperties.cmake")
=======
  set(CPACK_PROPERTIES_FILE "C:/Users/1/Documents/GitHub/project1/out/build/x64-Debug/CPackProperties.cmake")
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
endif()

if(EXISTS ${CPACK_PROPERTIES_FILE})
  include(${CPACK_PROPERTIES_FILE})
endif()
