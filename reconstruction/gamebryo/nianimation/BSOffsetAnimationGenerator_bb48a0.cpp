// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb48a0 BSOffsetAnimationGenerator::sub_140AD62B0
// CI hash: 0xbb48a0 ?sub_140AD62B0@BSOffsetAnimationGenerator@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BSOffsetAnimationGenerator_bb48a0.h"

#include <cstdint>

// BSOffsetAnimationGenerator::sub_140AD62B0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOffsetAnimationGenerator::sub_140AD6810: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj60, Slot0, Function8, field70, Owner325bb90, Function20, g_owner325bb90, Functionadd7d0: GUESS(low) STANDIN
class Obj60
{
public:
    virtual void* Slot0();
    virtual void* Function8();

    std::uint8_t unk08[0x68];
    std::uint16_t field70;  // 70
};

class Owner325bb90
{
public:
    virtual void* Slot0();
    virtual void* Slot8();
    virtual void* Slot16();
    virtual void* Slot24();
    virtual bool Function20(void* arg, std::uint16_t id);
};

extern Owner325bb90* g_owner325bb90;
void* Functionadd7d0();

void BSOffsetAnimationGenerator::sub_140AD62B0(void* arg)
{
    Obj60* obj = field60;
    std::uint16_t id;
    if (obj && obj->Function8() == Functionadd7d0() && field60) {
        id = field60->field70;
    } else {
        id = 0xFFFF;
    }
    Owner325bb90* owner = g_owner325bb90;
    if (!owner || owner->Function20(arg, id)) {
        BSOffsetAnimationGenerator* self = this;
        self->sub_140AD6810(arg);
        self->state30 = 0xC;
    } else {
        state30 = 8;
    }
}
