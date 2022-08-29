/* SPDX-License-Identifier: Apache-2.0 */
/*
 * Copyright (C) 2015-2022 Micron Technology, Inc.  All rights reserved.
 */

#ifndef HSE_PLATFORM_BITMAP_H
#define HSE_PLATFORM_BITMAP_H

#include <stdint.h>

#include <hse/util/base.h>
#include <hse/util/compiler.h>

#define BYTE_SHIFT 3

/**
 * hse_bitmap_test32()
 *
 * Return:
 * %true  - bit is set
 * %false - bit is not set
 */
static HSE_ALWAYS_INLINE bool
hse_bitmap_test32(const uint8_t *bitmap, uint32_t index)
{
    const uint32_t byte_num = index >> BYTE_SHIFT;
    const uint32_t bit_num = index & 7;

    return bitmap[byte_num] & (1 << bit_num);
}

/**
 * hse_bitmap_set32()
 *
 */
static HSE_ALWAYS_INLINE void
hse_bitmap_set32(uint8_t *bitmap, uint32_t index)
{
    const uint32_t byte_num = index >> BYTE_SHIFT;
    const uint32_t bit_num = index & 7;

    bitmap[byte_num] |= (uint8_t)(1 << bit_num);
}

#endif
