// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBodyT, bhkRigidBodyT::SaveBinary: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkRigidBodyT::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, RigidBodyTransformBlock, RigidBodyWorldState, SaveRigidBodyBase, pad08, rot40, pos50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

struct RigidBodyTransformBlock
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(RigidBodyTransformBlock) == 0x10, "RigidBodyTransformBlock size");

struct RigidBodyWorldState
{
    std::uint8_t pad00[0x50];        // 00
    RigidBodyTransformBlock pos50;   // 50
    RigidBodyTransformBlock rot60;   // 60
};
static_assert(offsetof(RigidBodyWorldState, pos50) == 0x50, "RigidBodyWorldState::pos50 offset");
static_assert(offsetof(RigidBodyWorldState, rot60) == 0x60, "RigidBodyWorldState::rot60 offset");

class bhkRigidBodyT
{
public:
    virtual ~bhkRigidBodyT();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // compared: 0x1081250
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void UnlockBody(bool a_wasLocked);  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual RigidBodyWorldState* LockBody(bool* a_wasLocked);  // 2F

    void SaveRigidBodyBase(NiStream& a_stream);  // external

    std::uint8_t pad08[0x38];        // 08
    RigidBodyTransformBlock rot40;   // 40
    RigidBodyTransformBlock pos50;   // 50
};
static_assert(offsetof(bhkRigidBodyT, rot40) == 0x40, "bhkRigidBodyT::rot40 offset");
static_assert(offsetof(bhkRigidBodyT, pos50) == 0x50, "bhkRigidBodyT::pos50 offset");
static_assert(sizeof(bhkRigidBodyT) == 0x60, "bhkRigidBodyT size");
