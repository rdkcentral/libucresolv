#   Copyright 2016 Comcast Cable Communications Management, LLC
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
set(PROJ_RESOLV_LIB ucresolv)

file(GLOB HEADERS ucresolv.h ucresolv_log.h)
set(SOURCES res_init.c res_query.c res_mkquery.c res_send.c
  inet_pton.c inet6_scopeid_pton.c inet_addr.c inet_mkadr.c
  if_index.c mempcpy.c
  ../include/glibc-stdlib/strtoull_l.c
  ../include/glibc-stdlib/strtol_l.c
  ../include/glibc-stdlib/grouping.c
  ../include/locale/xlocale.c
  ../include/locale/C-address.c
  ../include/locale/C-collate.c
  ../include/locale/C-ctype.c
  ../include/locale/C-identification.c
  ../include/locale/C-measurement.c
  ../include/locale/C-messages.c
  ../include/locale/C-monetary.c
  ../include/locale/C-name.c
  ../include/locale/C-numeric.c
  ../include/locale/C-paper.c
  ../include/locale/C-telephone.c
  ../include/locale/C-time.c
  ../include/locale/C_name.c
)

add_library(${PROJ_RESOLV_LIB} STATIC ${HEADERS} ${SOURCES})
add_library(${PROJ_RESOLV_LIB}.shared SHARED ${HEADERS} ${SOURCES})
target_link_libraries(${PROJ_RESOLV_LIB} pthread)
set_target_properties(${PROJ_RESOLV_LIB}.shared PROPERTIES OUTPUT_NAME ${PROJ_RESOLV_LIB})

install (TARGETS ${PROJ_RESOLV_LIB} DESTINATION lib${LIB_SUFFIX})
install (TARGETS ${PROJ_RESOLV_LIB}.shared DESTINATION lib${LIB_SUFFIX})
install (FILES ucresolv.h ucresolv_log.h DESTINATION include/${PROJ_RESOLV_LIB})
