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
#     https://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

project(OTBITK)

include(otb-module-init.cmake)

set(OTBITK_SYSTEM_INCLUDE_DIRS ${ITK_INCLUDE_DIRS})
set(OTBITK_SYSTEM_LIBRARY_DIRS ${ITK_LIBRARY_DIRS})
list(REMOVE_DUPLICATES OTBITK_SYSTEM_LIBRARY_DIRS)

if (OTB_USE_FFTW)
    message(STATUS "ITK_USE_FFTWD: ${ITK_USE_FFTWD}")
    message(STATUS "ITK_USE_FFTWF: ${ITK_USE_FFTWF}")
    if(NOT (ITK_USE_FFTWF OR ITK_USE_FFTWD))
        message(FATAL_ERROR "ITK needs to be compiled with FFTW support for OTB_USE_FFTW to make sense")
    endif()

    set(OTBITK_LIBRARIES "${ITK_LIBRARIES}" ${FFTWD_BASE_LIB} ${FFTWD_THREADS_LIB} ${FFTWF_BASE_LIB} ${FFTWF_THREADS_LIB})
else()
    set(OTBITK_LIBRARIES "${ITK_LIBRARIES}")
endif()

set(OTBITK_EXPORT_CODE_BUILD "find_package(ITK REQUIRED COMPONENTS ${OTBITK_ITK_REQUIRED_MODULE_LIST} HINTS ${ITK_DIR})")
set(OTBITK_EXPORT_CODE_INSTALL ${OTBITK_EXPORT_CODE_BUILD})

otb_module_impl()
