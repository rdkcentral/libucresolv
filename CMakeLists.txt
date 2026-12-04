#   Copyright 2010-2016 Comcast Cable Communications Management, LLC
#
#   This library is free software; you can redistribute it and/or
#   modify it under the terms of the GNU Lesser General Public
#   License as published by the Free Software Foundation;
#   version 2.1 of the License.
#
#   This library is distributed in the hope that it will be useful,
#   but WITHOUT ANY WARRANTY; without even the implied warranty of
#   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
#   Lesser General Public License for more details.
#
#   You should have received a copy of the GNU Lesser General Public
#   License along with this library; if not, write to the Free Software
#   Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301  USA

cmake_minimum_required(VERSION 2.8.7)

project(libucresolv)

include(ExternalProject)
include(CTest)

set(INSTALL_DIR ${CMAKE_CURRENT_BINARY_DIR}/_install)
set(PREFIX_DIR ${CMAKE_CURRENT_BINARY_DIR}/_prefix)
set(INCLUDE_DIR ${INSTALL_DIR}/include)
set(LIBRARY_DIR ${INSTALL_DIR}/lib)
set(LIBRARY_DIR64 ${INSTALL_DIR}/lib64)

include_directories(${INCLUDE_DIR}
                    ${INCLUDE_DIR}/arpa
                    ${INCLUDE_DIR}/sys
                    )

include_directories (SYSTEM /usr/include)
include_directories (./src)
include_directories (./include)
include_directories (./include/sysdeps/generic)

# Compile options/flags
#-------------------------------------------------------------------------------
add_definitions(-std=c99)
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -D_GNU_SOURCE -g")
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Werror -Wall -Wno-missing-field-initializers")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Werror -Wall")

# pthread external dependency
#-------------------------------------------------------------------------------
find_package (Threads)

if (BUILD_YOCTO)

set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -DBUILD_YOCTO")

endif ()

link_directories ( ${LIBRARY_DIR} ${LIBRARY_DIR64})
add_subdirectory(src)
