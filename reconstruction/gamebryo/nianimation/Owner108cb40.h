// Source exposure: mixed (template: names from the community PDB table; the pinned image listing; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xf8a6c0 (gamebryo/nianimation/BSAnimNote_f8a6c0), made by the template generator from the repository source: names replaced by placeholders, the member offsets taken from machine-determined local operand differences with the pinned build; later the members were named by offset; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: written from the listing and community PDB names, with WriteValue treated as adapted from the sibling body cited below.
// Adapted bodies: WriteValue (in the .cpp), copied unchanged from the template 0xf8a6c0 (gamebryo/nianimation/BSAnimNote_f8a6c0.cpp), where it is treated as adapted from the sibling body cited below (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0). The attribution covers the body. The project template supplies the local name.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197
// NiStream: GUESS(low) STANDIN; follows the separate stream declaration in BSAnimNote_f8a6c0.h. Other stream views use different sources.
// Function108cb40, Owner108cb40: GUESS(low) STANDIN
// NiObject: GUESS; declared in BSAnimNote_f8a6c0.h; as the base of Owner108cb40 a low-confidence guess carried from the twin
#pragma once
#include "BSAnimNote_f8a6c0.h"

class Owner108cb40 : public NiObject
{
public:
    void Function108cb40(NiStream& a_stream);

    std::uint8_t unk10[0x18];  // 10
    std::uint32_t unk28;  // 28
    float unk2C;  // 2C
};
static_assert(offsetof(Owner108cb40, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Owner108cb40, unk2C) == 0x2c, "unk2C offset");
