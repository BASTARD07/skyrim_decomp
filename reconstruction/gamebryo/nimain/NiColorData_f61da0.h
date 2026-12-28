// Source exposure: mixed (CrashLogger PDB names; names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: IsEqual is adapted from the sibling decompilation named in the .cpp; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiColorData, numKeys, keys, type, keySize: CRASHLOGGER_PDB(59818@2026.10.24); offsets from the PDB layout
// NiObject: STANDIN GUESS(low); the start of the class, as far as the compared functions need it
// NiColorData::IsEqual: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the method of NiFloatData in nifloatdata.cpp, from which it is adapted
// SetKeys, NiObject::IsEqual, NiColorKey, KeyCompareFunction, KeyAt, g_colorKeyCompare, g_colorKeySize, refCount, a_other, a_keys, a_numKeys, a_type, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The start of a key; how long a key is depends on its type.
struct NiColorKey
{
    float time;  // 00
};

class NiObject
{
public:
    virtual ~NiObject();
    bool IsEqual(NiObject* a_other);  // callee at 0xedc7e0, declared only

    std::uint32_t refCount;  // 08
};

class NiColorData : public NiObject
{
public:
    bool IsEqual(NiColorData* a_other);                                     // compared: 0xf61da0
    void SetKeys(NiColorKey* a_keys, unsigned int a_numKeys, int a_type);  // compared: 0xf61ff0

    // Returns a key of an array whose keys are a_keySize bytes long.
    static NiColorKey* KeyAt(NiColorKey* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
    {
        return reinterpret_cast<NiColorKey*>(reinterpret_cast<char*>(a_keys) + a_index * a_keySize);
    }

    std::uint32_t numKeys;  // 10
    NiColorKey* keys;       // 18
    int type;               // 20
    std::uint8_t keySize;   // 24
};
static_assert(offsetof(NiColorData, numKeys) == 0x10, "numKeys offset");
static_assert(offsetof(NiColorData, keys) == 0x18, "keys offset");
static_assert(offsetof(NiColorData, type) == 0x20, "type offset");
static_assert(offsetof(NiColorData, keySize) == 0x24, "keySize offset");

// Compares two keys of one type.
using KeyCompareFunction = bool (*)(NiColorKey*, NiColorKey*);

// The comparison and the size of a key, by the type of the keys.
extern KeyCompareFunction g_colorKeyCompare[];
extern const std::uint8_t g_colorKeySize[];
