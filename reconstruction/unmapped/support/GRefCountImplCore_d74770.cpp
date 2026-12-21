// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74770 GRefCountImplCore::GRefCountImplCore
// Adapted bodies: none
#include "GRefCountImplCore_d74770.h"

// Initializes both bases, member28 and member50, flag20, and clears flag21.
GRefCountImplCore::GRefCountImplCore(bool a_flag1, bool a_flag2)
    : Base0_d74770(a_flag2)
    , member28(true, 0U)
    , member50()
{
    flag20 = a_flag1;
    flag21 = false;
}
