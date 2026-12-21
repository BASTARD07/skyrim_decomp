// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bhkNiTriStripsShape, bhkNiTriStripsShape::IsEqual, bhkNiTriStripsShape::IsEqual_140DE3CD0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkNiTriStripsShapeData, unk08, unk10, unkBC: GUESS(low)
// BhkShapeIsEqual: GUESS(low); address 0x1082df0, the bhkShape comparison the image calls first, bound by hint
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

// BhkShapeIsEqual: GUESS(low); address 0x1082df0, the bhkShape comparison the image calls first, bound by hint
bool BhkShapeIsEqual(NiObject* a_self, NiObject* a_object);

// The shape data record a bhkNiTriStripsShape points to; only the comparison field is named.
class bhkNiTriStripsShapeData
{
public:
    std::uint8_t unk00[0xBC];
    std::uint32_t unkBC;
};
static_assert(offsetof(bhkNiTriStripsShapeData, unkBC) == 0xBC, "unkBC sits at 0xBC");

class bhkNiTriStripsShape
{
public:
    virtual bool IsEqual(NiObject* a_object);  // compared: 0x108aa80

    std::uint8_t unk08[0x8];
    bhkNiTriStripsShapeData* unk10;
};
static_assert(offsetof(bhkNiTriStripsShape, unk10) == 0x10, "unk10 sits at 0x10");
