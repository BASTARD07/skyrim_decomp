// Source exposure: mixed (template: pinned-image observations and CrashLogger names via BSMultiBoundSphere_fe5290.h; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xfe5290 (gamebryo/nimain/BSMultiBoundSphere_fe5290), made by the template generator from the repository source: names replaced by placeholders, the member offsets taken from machine-determined local operand differences with the pinned build; later the members were named by offset; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from pinned-image observations.
// Adapted bodies: none in this unit. The included BSMultiBoundSphere_fe5290.h holds NiBinaryStream::Read, which the origin check reports as similar to the sibling bodies cited below (CC0-1.0); that unit states it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:19
// SPDX-License-Identifier: CC0-1.0
// NiStream, NiPoint3: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Functionef5d50, Owneref5d50: GUESS(low) STANDIN
// BSMultiBoundShape: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in BSMultiBoundSphere_fe5290.h; as the base of Owneref5d50, and NiPoint3 as the type of unk24, low-confidence guesses carried from the twin
#pragma once
#include "BSMultiBoundSphere_fe5290.h"

class Owneref5d50 : public BSMultiBoundShape
{
public:
    void Functionef5d50(NiStream& a_stream);

    std::uint8_t unk18[0xC];  // 18
    NiPoint3 unk24;  // 24
    float unk30;  // 30
};
static_assert(offsetof(Owneref5d50, unk24) == 0x24, "unk24 offset");
static_assert(offsetof(Owneref5d50, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(Owneref5d50) == 0x34, "Owneref5d50 size");
