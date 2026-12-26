// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; sibling files of momusdigital/f4_decomp noted below, not opened while drafting).
// Code origin: the body and declaration are from inflate.c of zlib 1.2.7 (pinned revision below).
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// updatewindow: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a97010.h"

int updatewindow(z_streamp strm, unsigned out);  // compared: 0xa97860
