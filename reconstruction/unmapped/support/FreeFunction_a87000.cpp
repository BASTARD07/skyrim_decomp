// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa87000 Functiona87000
// Adapted bodies: none
#include "FreeFunction_a87000.h"

// Returns true when kind08 equals 3 or either Calleea87060 or Calleea87730 returns true.
bool Functiona87000(Statea87000* a_obj)
{
    return a_obj->kind08 == 3u || Calleea87060(a_obj) || Calleea87730(a_obj);
}
