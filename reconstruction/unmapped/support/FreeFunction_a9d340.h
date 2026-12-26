// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; CrashLogger PDB names).
// Code origin: the body and declaration are from zlib 1.2.7 (pinned revision below).
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// scan_tree: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9d6c0.h"

void scan_tree(deflate_state *s, ct_data *tree, int max_code);  // compared: 0xa9d340
