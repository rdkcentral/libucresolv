## Origin

This repository is based on the original
[libucresolv](https://github.com/xmidt-org/libucresolv) source code
maintained under the xmidt-org organization. The code was copied into the
rdkcentral organization, where ongoing maintenance and development now take place.

- Original project: https://github.com/xmidt-org/libucresolv
- Current repository: https://github.com/rdkcentral/libucresolv

# libucresolv
Add on library for uclibc resolver missing features

## Origin of the source files

libucresolv was created by Comcast Cable Communications Management, LLC by
extracting the resolver functions `res_query`, `res_mkquery` and `res_send`
(and the code they depend on) from the GNU C Library (glibc) `libresolv`, so
that they can be used on systems with a uClibc resolver. The glibc code
is version 2.25.90 (development), as recorded in `version.h`.

History:

  * The first version (1.0) was committed in April 2017, comprising
    `res_query`, `res_mkquery` and `res_send` extracted from glibc
    `libresolv`. Further glibc modules and headers were added between
    July and October 2017, and Comcast changes continued until 2019.

  * The code was developed in https://github.com/xmidt-org/libucresolv and
    copied from its `master` branch at commit
    `996c3778b14936c26b49e30f8dbb4933cb2df49a` into this repository.

The repository therefore contains a large amount of third-party code, which
keeps its original copyright and license:

- **GNU C Library (glibc)** - the bulk of the files, including the glibc header
  and source files under `include/` (`glibc-*`, `locale`, `intl`, `misc`,
  `resolv`, `sysdeps` and others) and `src/`. These are generally LGPL v2.1+,
  and some files are GPL v2+, as indicated in the file headers.
- **BIND / Internet Systems Consortium (ISC)** - the name and message parsing
  code (for example `src/ns_name.c`, `src/ns_parse.c`, `src/res_debug.h`),
  under the ISC license.
- **University of California (BSD)** - the original BSD resolver code
  (for example `src/res_init.c`, `src/res_query.c`, `src/res_mkquery.c`,
  `src/res_send.c`, `src/inet_addr.c`), under the BSD license.
- **Intel Corporation** and **Sun Microsystems / Oracle** - floating point
  code under `include/sysdeps`, under BSD-style licenses.

Files created by Comcast, such as `src/ucresolv_log.h` and the CMake build
files, and the Comcast modifications to the files above, are Copyright Comcast
Cable Communications Management, LLC. Files modified by Comcast carry a
"Modifications Copyright" note in their header.

## License

The repository is licensed by default under the GNU Lesser General Public
License version 2.1 (see [COPYING.LGPL](COPYING.LGPL)), subject to any
additional licenses and copyrights in individual source files. Some files are
licensed under the GPL v2 (see [COPYING.GPLv2](COPYING.GPLv2)). See
[COPYING](COPYING) for details.
