/**
 * @file Integer.h
 * @author Tuur Mellaerts
 * @brief Interface to the DataType Integer.
 * @note Assumes 8/16/32-bit fundamental types (common for GCC targets).
 */
#pragma once

#define INT8_MIN    (-128)  /**< Defines the Integer value `INT8_MIN` or `-128`. */
#define INT8_MAX    (127)   /**< Defines the Integer value `INT8_MAX` or `127`. */

#define INT16_MIN   (-32768)    /**< Defines the Integer value `INT16_MIN` or `-32768`. */
#define INT16_MAX   (32767)     /**< Defines the Integer value `INT16_MAX` or `32767`. */

#define INT32_MIN   (-2147483647 - 1)   /**< Defines the Integer value `INT32_MIN` or `-2147483648`. */
#define INT32_MAX   (2147483647)        /**< Defines the Integer value `INT32_MAX` or `2147483647`. */

#define UINT8_MAX   (255)           /**< Defines the Integer value `UINT8_MAX` or `255`. */
#define UINT16_MAX  (65535)         /**< Defines the Integer value `UINT16_MAX` or `65535`. */
#define UINT32_MAX  (4294967295U)   /**< Defines the Integer value `UINT32_MAX` or `4294967295`. */

typedef signed char int8_t;     /**< Defines the Integer type `int8_t` (signed 8-bit integer). */
typedef unsigned char uint8_t;  /**< Defines the Integer type `uint8_t` (unsigned 8-bit integer). */

typedef signed short int int16_t;       /**< Defines the Integer type `int16_t` (signed 16-bit integer). */
typedef unsigned short int uint16_t;    /**< Defines the Integer type `uint16_t` (unsigned 16-bit integer). */

typedef signed int int32_t;     /**< Defines the Integer type `int32_t` (signed 32-bit integer). */
typedef unsigned int uint32_t;  /**< Defines the Integer type `uint32_t` (unsigned 32-bit integer). */
