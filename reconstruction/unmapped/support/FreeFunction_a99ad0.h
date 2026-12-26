// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there; CrashLogger PDB names).
// Code origin: declarations from the merged zlib headers.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflateResetKeep: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// strm, s, z_streamp, deflate_state, alloc_func, free_func, adler32, crc32, _tr_init, INIT_STATE, BUSY_STATE, Z_NULL, Z_OK, Z_STREAM_ERROR, Z_UNKNOWN, Z_NO_FLUSH: from unmapped/support/FreeFunction_a980a0.h, labelled there
#pragma once

#include "FreeFunction_a980a0.h"

int deflateResetKeep(z_streamp strm);  // compared: 0xa99ad0
