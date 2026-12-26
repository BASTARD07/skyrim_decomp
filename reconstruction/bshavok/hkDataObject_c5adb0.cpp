// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkDataObject_c5adb0::getHandle.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5adb0 hkDataObject_c5adb0::getHandle
// CI hash: 0xc5adb0 ?getHandle@hkDataObject_c5adb0@@QEBA?AUhkDataObject_Handle@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:613
// Adapted bodies: hkDataObject_c5adb0::getHandle.
#include "hkDataObject_c5adb0.h"

// Returns the handle of the underlying data object, or a zero handle when unset.
hkDataObject_Handle hkDataObject_c5adb0::getHandle() const
{
    hkDataObject_Handle h = { nullptr, nullptr };
    return m_impl ? m_impl->getHandle() : h;
}
