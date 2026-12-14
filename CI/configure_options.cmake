#
# Copyright (C) 2005-2026 Centre National d'Etudes Spatiales (CNES)
#
# This file is part of Orfeo Toolbox
#
#     https://www.orfeo-toolbox.org/
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#     http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

# This script is a prototype for the future CI, it may evolve rapidly in a near future
#This file set the following variable :
# * otb_build_project_option
# * otb_use_option
# * otb_wrap_option
# * CONFIGURE_OPTIONS

set (otb_build_project_option
    "BUILD_COOKBOOK:BOOL=OFF"
    "BUILD_EXAMPLES:BOOL=OFF"
    "BUILD_SHARED_LIBS:BOOL=ON"
    "BUILD_TESTING:BOOL=ON")

if(WIN32)
    list(APPEND otb_build_project_option
        "CMAKE_C_COMPILER_LAUNCHER=buildcache"
        "CMAKE_CXX_COMPILER_LAUNCHER=buildcache")
endif()

set (otb_qa_option "CMAKE_EXPORT_COMPILE_COMMANDS:BOOL=ON")

set (otb_use_option
    "OTB_USE_6S:BOOL=ON"
    "OTB_USE_CURL:BOOL=ON"
    "OTB_USE_LIBKML:BOOL=OFF"
    "OTB_USE_SIFTFAST:BOOL=ON"
    "OTB_USE_SSE_FLAGS:BOOL=ON")

set (otb_wrap_option "OTB_WRAP_PYTHON:BOOL=ON")

set (cmake_configure_option
    "CMAKE_BUILD_TYPE=${CTEST_BUILD_CONFIGURATION}"
    "CMAKE_INSTALL_PREFIX:PATH=${CTEST_INSTALL_DIRECTORY}"
    "CMAKE_DEBUG:BOOL=ON")

# extra options for XDK builds
if(XDK_INSTALL_PATH)
  list(APPEND cmake_configure_option "CMAKE_PREFIX_PATH=${XDK_INSTALL_PATH}")
  # do not use temporalGapFilling as it is under GNU GPL
  foreach(remote_module SertitObject otbGRM S1TilingSupportApplications DiapOTBModule) #DiapOTBModule
    list(APPEND cmake_configure_option "Module_${remote_module}:BOOL=ON")
  endforeach()
endif()

if((CTEST_SITE))
  if (EXISTS "${CMAKE_CURRENT_LIST_DIR}/${CTEST_SITE}.cmake")
    # will set its output in 'site_option'
    include("${CMAKE_CURRENT_LIST_DIR}/${CTEST_SITE}.cmake")
  else()
    message(FATAL_ERROR "You provided CTEST_SITE or IMAGE_NAME in you command but you don't have a conf file for this image")
  endif()
endif()

set(concat_options
    "${otb_build_project_option}"
    "${otb_use_option}"
    "${otb_wrap_option}"
    "${otb_data_option}"
    "${cmake_configure_option}"
    "${site_option}"
)

if (QA)
  list(APPEND concat_options "${otb_qa_option}"
)
endif()

set(CONFIGURE_OPTIONS "")
foreach(item ${concat_options})
  list(APPEND CONFIGURE_OPTIONS "-D${item}")
endforeach(item)
