// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x1791580 ReleaseTreeRange
// Adapted bodies: none
#include "FreeFunction_1791580.h"

// Erase the indexed range before releasing its head.
void ReleaseTreeRange()
{
    g_linkRange.Erase(g_linkRange.head->first, g_linkRange.head);
    ReleaseLink(g_linkRange.head, 0x48);
}
