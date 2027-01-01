// Code origin: community declarations and project stand-ins for the bases.
// Source exposure: mixed (community headers and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObject, TESBoundObject: STANDIN EXE_RTTI
// TESAmmo::GetPlayable, TESAmmo::InitializeData, TESAmmo::SaveGame: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
#pragma once

#include <cstdint>
#include "TESBoundAnimObject.h"

// ammoDefault: GUESS(low); the float global at RVA 0x207a998, bound by the unit's bind-hints.json
extern "C" float ammoDefault;
// InitializeSubobject, SaveSubobject: GUESS(low); the callees at RVAs 0x20d150 and 0x1f3660
void InitializeSubobject(void* a_obj, bool a_flag);
void SaveSubobject(void* a_obj, BGSSaveFormBuffer* a_buf);
// TestBit: GUESS(low)
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit) { return ((a_flags >> a_bit) & 1) != 0; }

class TESAmmo : public TESBoundObject
{
public:
    virtual bool GetPlayable() const;  // compared: 0x2695f0
    virtual void InitializeData();  // compared: 0x268ac0
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // compared: 0x2692c0

    // unknown20, unkA0, unkBC, unk110, unk118, unk120: GUESS(low)
    std::uint8_t  unknown20[0x80];  // 20
    std::uint8_t  unkA0[0x18];      // A0
    float         unkB8;            // B8
    std::uint8_t  unkBC[0x54];      // BC
    std::uint64_t unk110;           // 110
    std::uint8_t  unk118[0x8];      // 118
    std::uint8_t  unk120[0x8];      // 120
};
