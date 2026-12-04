/*
 * Copyright (C) 2017 Comcast Cable Communications Management, LLC
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation;
 * version 2.1 of the License.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301  USA
 */
#ifndef __UCRESOLV_LOG_H__
#define __UCRESOLV_LOG_H__

#include <stdarg.h>

#define LEVEL_ERROR    0
#define LEVEL_INFO     1
#define LEVEL_DEBUG    2

/**
* @brief handle log message based on log level
* 
* @param module string identifying library/module
* @param level of log is info,debug,error
* @param msg message
*/
typedef void (*logger_func_t) (const char *module, int level, const char *msg, ...);

extern logger_func_t logger_func;

void register_ucresolv_logger (logger_func_t logger_func_p);

#define ucresolv_log(level, ...) do { \
    if (NULL != logger_func) logger_func("UCRESOLV", level, __VA_ARGS__); \
  } while (0)

#define ucresolv_error(...) ucresolv_log (LEVEL_ERROR, __VA_ARGS__)
#define ucresolv_info(...) ucresolv_log (LEVEL_INFO, __VA_ARGS__)
#define ucresolv_debug(...) ucresolv_log (LEVEL_DEBUG, __VA_ARGS__)

#endif
