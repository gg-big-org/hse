/* SPDX-License-Identifier: Apache-2.0 */
/*
 * Copyright (C) 2015-2022 Micron Technology, Inc.  All rights reserved.
 */

#ifndef HSE_KVDB_CN_CN_TREE_STATS_H
#define HSE_KVDB_CN_CN_TREE_STATS_H

#include <hse/util/platform.h>
#include <hse/util/perfc.h>

struct cn_tree;

void
cn_tree_perfc_shape_report(
    struct cn_tree *  tree,
    struct perfc_set *rnode,
    struct perfc_set *lnode) HSE_MOCK;

#if HSE_MOCKING
#include "cn_tree_stats.h"
#endif /* HSE_MOCKING */

#endif
