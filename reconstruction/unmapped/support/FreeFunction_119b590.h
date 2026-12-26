// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.c and pngconf.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_build_gamma_table, png_ptr, png_sizeof, PNG_MAX_GAMMA_8, png_gamma_shift: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_structp: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

#define png_sizeof(x) (sizeof(x))
#define PNG_MAX_GAMMA_8 11

void png_build_gamma_table(png_structp png_ptr);
