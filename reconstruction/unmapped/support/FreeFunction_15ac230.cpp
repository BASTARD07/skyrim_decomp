// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ac230 Function15ac230
// Adapted bodies: none.
#include "FreeFunction_15ac230.h"

// Scan standard input with the low option bit enabled.
int Function15ac230(const char* format, void* locale, char* arguments)
{
    auto stream = InputStream15ac230(0);
    return ScanStream15ac230(*ScanOptions15ac230() | 1, stream, format, locale, arguments);
}
