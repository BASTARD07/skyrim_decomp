// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a9bfa0.h, labelled there).
// Code origin: adapted from trees.c and trees.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// _tr_align, pqdownheap, tree, k, bi_flush: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflate_state, ct_data, s: from unmapped/support/FreeFunction_a9a030.h, labelled there
#pragma once

#include "FreeFunction_a9bfa0.h"

// main compares it as a member of an unrelated class, over a writer type of its own.
void bi_flush(deflate_state *s);  // at 0xa9c580

void _tr_align(deflate_state *s);  // compared: 0xa9bea0
void pqdownheap(deflate_state *s, ct_data *tree, int k);  // compared: 0xa9d250
