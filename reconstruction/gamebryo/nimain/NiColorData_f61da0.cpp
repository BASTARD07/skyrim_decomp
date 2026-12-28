// Source exposure: mixed (CrashLogger PDB names; names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: IsEqual is adapted from the sibling decompilation; adapted bodies: NiColorData::IsEqual.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:290
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:159
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:165
// 0xf61da0 NiColorData::IsEqual
// CI hash: 0xf61da0 ?IsEqual@NiColorData@@QEAA_NPEAV1@@Z
// 0xf61ff0 NiColorData::SetKeys
// CI hash: 0xf61ff0 ?SetKeys@NiColorData@@QEAAXPEAUNiColorKey@@IH@Z
#include "NiColorData_f61da0.h"

// Tells whether the other data has the same kind of keys and each key equals the one here.
bool NiColorData::IsEqual(NiColorData* a_other)
{
    if (!NiObject::IsEqual(a_other)) {
        return false;
    }
    if (numKeys != a_other->numKeys || type != a_other->type || keySize != a_other->keySize) {
        return false;
    }

    const KeyCompareFunction compare = g_colorKeyCompare[type];
    for (std::uint32_t i = 0; i < numKeys; ++i) {
        if (!compare(KeyAt(keys, i, keySize), KeyAt(a_other->keys, i, keySize))) {
            return false;
        }
    }
    return true;
}

// Takes over an array of keys, or drops the present one when no keys are given.
void NiColorData::SetKeys(NiColorKey* a_keys, unsigned int a_numKeys, int a_type)
{
    if (a_keys == nullptr || a_numKeys == 0) {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        type = 0;
        return;
    }
    keySize = g_colorKeySize[a_type];
    numKeys = a_numKeys;
    keys = a_keys;
    type = a_type;
}
