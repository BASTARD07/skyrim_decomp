// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there; CrashLogger PDB names).
// Code origin: declarations from the merged zlib headers.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflatePrime, bits, value, put, Z_BUF_ERROR: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// strm, s, z_streamp, deflate_state, Bytef, ush, Buf_size, d_buf, pending_out, bi_buf, bi_valid, _tr_flush_bits, Z_NULL, Z_OK, Z_STREAM_ERROR: from unmapped/support/FreeFunction_a980a0.h, labelled there
#pragma once

#include "FreeFunction_a980a0.h"

#define Z_BUF_ERROR (-5)

int deflatePrime(z_streamp strm, int bits, int value);  // compared: 0xa99880
