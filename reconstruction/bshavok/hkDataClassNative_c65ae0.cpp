// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xc65ae0 hkDataClassNative::isSuperClass
// Adapted bodies: none
// Origin note: isSuperClass resembles momusdigital/fnv_decomp@2b07cb3 src/havok/common/serialize/data/native/hkdataobjectnative.cpp:694 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/havok/common/serialize/data/native/hkdataobjectnative.cpp:694
#include "hkDataClassNative_c65ae0.h"

// compared: 0xc65ae0
hkBool hkDataClassNative::isSuperClass(const hkDataClassImpl* other) const
{
    while (other) {
        if (hkStringCompare(other->getName(), getName()) == 0) {
            return true;
        }
        other = other->getSuperClass();
    }
    return false;
}
