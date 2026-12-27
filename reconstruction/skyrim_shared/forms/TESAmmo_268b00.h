// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, in the form of skyrim_shared/forms/BGSApparatus_25c640.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAmmo, AMMO_DATA: EXE_RTTI for the class and its bases; this view adds the function compared here
// TESAmmo::Load, BGSProjectile, projectile, flags, damage, data, shortDesc, kNonBolt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mod, unk09: GUESS(low)
// the components: from skyrim_shared/forms/TESObjectBOOK_280760.h and the headers it includes, labelled there
// BGSLocalizedString: from skyrim_shared/forms/BGSMessage_3237c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/BGSMessage_3237c0.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSProjectile;

struct AMMO_DATA
{
    // Bits of the flags.
    enum Flag : std::uint8_t
    {
        kNonBolt = 4
    };

    BGSProjectile* projectile;  // 00; holds the form id while the file is read
    std::uint8_t   flags;       // 08
    std::uint8_t   unk09[3];    // 09
    float          damage;      // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public BGSMessageIcon,             // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public BGSDestructibleObjectForm,  // 0C0
    public BGSPickupPutdownSounds,     // 0D0
    public TESDescription,             // 0E8
    public BGSKeywordForm              // 0F8
{
public:
    bool Load(TESFile* a_mod) override;

    AMMO_DATA          data;       // 110
    BGSLocalizedString shortDesc;  // 120
};
static_assert(sizeof(TESAmmo) == 0x128, "TESAmmo size");
static_assert(offsetof(TESAmmo, data) == 0x110, "data offset");
