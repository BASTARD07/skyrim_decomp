// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DisarmEffect, MagicTarget, Actor: GUESS(low)
// DisarmEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// target, unknown08, unk20, GetTargetAsActor, GetCurrentProcess, IsInAttackState, GetLevel, CheckDisarmLevel, MagicItemView: GUESS(low); member and callee roles read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class Actor;
class DisarmEffect;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();  // callee at 0x5d26e0
};

class Actor
{
public:
    void* GetCurrentProcess();       // callee at 0x68b6b0
    bool IsInAttackState();          // callee at 0x6cb940
    std::uint16_t GetLevel();        // callee at 0x6797a0
};

// The object this effect points at through offset 0x20; only slot 0x298 is read here.
class MagicItemView
{
public:
    virtual void unk000();  // 000
    virtual void unk008();  // 008
    virtual void unk010();  // 010
    virtual void unk018();  // 018
    virtual void unk020();  // 020
    virtual void unk028();  // 028
    virtual void unk030();  // 030
    virtual void unk038();  // 038
    virtual void unk040();  // 040
    virtual void unk048();  // 048
    virtual void unk050();  // 050
    virtual void unk058();  // 058
    virtual void unk060();  // 060
    virtual void unk068();  // 068
    virtual void unk070();  // 070
    virtual void unk078();  // 078
    virtual void unk080();  // 080
    virtual void unk088();  // 088
    virtual void unk090();  // 090
    virtual void unk098();  // 098
    virtual void unk0A0();  // 0A0
    virtual void unk0A8();  // 0A8
    virtual void unk0B0();  // 0B0
    virtual void unk0B8();  // 0B8
    virtual void unk0C0();  // 0C0
    virtual void unk0C8();  // 0C8
    virtual void unk0D0();  // 0D0
    virtual void unk0D8();  // 0D8
    virtual void unk0E0();  // 0E0
    virtual void unk0E8();  // 0E8
    virtual void unk0F0();  // 0F0
    virtual void unk0F8();  // 0F8
    virtual void unk100();  // 100
    virtual void unk108();  // 108
    virtual void unk110();  // 110
    virtual void unk118();  // 118
    virtual void unk120();  // 120
    virtual void unk128();  // 128
    virtual void unk130();  // 130
    virtual void unk138();  // 138
    virtual void unk140();  // 140
    virtual void unk148();  // 148
    virtual void unk150();  // 150
    virtual void unk158();  // 158
    virtual void unk160();  // 160
    virtual void unk168();  // 168
    virtual void unk170();  // 170
    virtual void unk178();  // 178
    virtual void unk180();  // 180
    virtual void unk188();  // 188
    virtual void unk190();  // 190
    virtual void unk198();  // 198
    virtual void unk1A0();  // 1A0
    virtual void unk1A8();  // 1A8
    virtual void unk1B0();  // 1B0
    virtual void unk1B8();  // 1B8
    virtual void unk1C0();  // 1C0
    virtual void unk1C8();  // 1C8
    virtual void unk1D0();  // 1D0
    virtual void unk1D8();  // 1D8
    virtual void unk1E0();  // 1E0
    virtual void unk1E8();  // 1E8
    virtual void unk1F0();  // 1F0
    virtual void unk1F8();  // 1F8
    virtual void unk200();  // 200
    virtual void unk208();  // 208
    virtual void unk210();  // 210
    virtual void unk218();  // 218
    virtual void unk220();  // 220
    virtual void unk228();  // 228
    virtual void unk230();  // 230
    virtual void unk238();  // 238
    virtual void unk240();  // 240
    virtual void unk248();  // 248
    virtual void unk250();  // 250
    virtual void unk258();  // 258
    virtual void unk260();  // 260
    virtual void unk268();  // 268
    virtual void unk270();  // 270
    virtual void unk278();  // 278
    virtual void unk280();  // 280
    virtual void unk288();  // 288
    virtual void unk290();  // 290
    virtual std::int32_t unk298();  // 298
};

class DisarmEffect
{
public:
    bool ShouldApply();  // compared: 0x5c5b10

    MagicTarget* target;          // 00
    std::uint8_t unknown08[0x18];  // 08
    MagicItemView* unk20;         // 20
};
static_assert(offsetof(DisarmEffect, target) == 0x00, "target offset");
static_assert(offsetof(DisarmEffect, unk20) == 0x20, "unknown object offset");

bool CheckDisarmLevel(std::uint16_t a_level, DisarmEffect* a_effect);  // callee at 0x5ba950
