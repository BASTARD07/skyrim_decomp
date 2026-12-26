// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there; CrashLogger PDB names).
// Code origin: declarations from the merged zlib headers.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflateEnd, status, Z_DATA_ERROR, ZFREE, TRY_FREE: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// strm, z_streamp, INIT_STATE, EXTRA_STATE, NAME_STATE, COMMENT_STATE, HCRC_STATE, BUSY_STATE, FINISH_STATE, Z_NULL, Z_OK, Z_STREAM_ERROR: from unmapped/support/FreeFunction_a980a0.h, labelled there
#pragma once

#include "FreeFunction_a980a0.h"

#define Z_DATA_ERROR (-3)
#define Z_BUF_ERROR (-5)
#define ZFREE(strm, addr) (*((strm)->zfree))((strm)->opaque, (voidpf)(addr))
#define TRY_FREE(s, p) {if (p) ZFREE(s, p);}

int deflateEnd(z_streamp strm);  // compared: 0xa99250
