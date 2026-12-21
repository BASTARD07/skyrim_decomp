// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/bhkSerializable.h for bhkSerializable.
// bhkWorld, bhkWorld::Func52_140DA79C0, bhkWorld::~bhkWorld, bhkWorld::GetRTTI, bhkWorld::SetReferencedObject, bhkWorld::AdjustRefCount, bhkWorld::GetWorld1, bhkWorld::GetWorld2, bhkWorld::Unk_2B, bhkWorld::Unk_2C, bhkWorld::Unk_2E, bhkWorld::Unk_2F, bhkWorld::Unk_32, bhkWorld::PickObject, bhkWorld::Unk_34, bhkWorld::Unk_35, bhkWorld::InitHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld::Func52_140DA79C0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, bhkPickData, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld, state48, unk00, unknown20, world: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/bhkSerializable.h"

class NiRTTI;
struct bhkPickData;
class NiAVObject;
class ahkpWorld;
class hkReferencedObject;

struct hkpWorld
{
    std::uint8_t unk00[0x48];  // 00
    std::uint32_t state48;     // 48
};
static_assert(offsetof(hkpWorld, state48) == 0x48, "hkpWorld::state48 offset");

class bhkWorld : public bhkSerializable
{
public:
    virtual ~bhkWorld();                                                    // 00
    virtual void Slot01();                                                  // 01
    virtual const NiRTTI* GetRTTI() const;                                  // 02
    virtual void Slot03();                                                  // 03
    virtual void Slot04();                                                  // 04
    virtual void Slot05();                                                  // 05
    virtual void Slot06();                                                  // 06
    virtual void Slot07();                                                  // 07
    virtual void Slot08();                                                  // 08
    virtual void Slot09();                                                  // 09
    virtual void Slot0A();                                                  // 0A
    virtual void Slot0B();                                                  // 0B
    virtual void Slot0C();                                                  // 0C
    virtual void Slot0D();                                                  // 0D
    virtual void Slot0E();                                                  // 0E
    virtual void Slot0F();                                                  // 0F
    virtual void Slot10();                                                  // 10
    virtual void Slot11();                                                  // 11
    virtual void Slot12();                                                  // 12
    virtual void Slot13();                                                  // 13
    virtual void Slot14();                                                  // 14
    virtual void Slot15();                                                  // 15
    virtual void Slot16();                                                  // 16
    virtual void Slot17();                                                  // 17
    virtual void Slot18();                                                  // 18
    virtual void Slot19();                                                  // 19
    virtual void Slot1A();                                                  // 1A
    virtual void Slot1B();                                                  // 1B
    virtual void Slot1C();                                                  // 1C
    virtual void Slot1D();                                                  // 1D
    virtual void Slot1E();                                                  // 1E
    virtual void Slot1F();                                                  // 1F
    virtual void Slot20();                                                  // 20
    virtual void Slot21();                                                  // 21
    virtual void Slot22();                                                  // 22
    virtual void Slot23();                                                  // 23
    virtual void Slot24();                                                  // 24
    virtual void SetReferencedObject(hkReferencedObject* a_object);         // 25
    virtual void AdjustRefCount(bool a_increment);                          // 26
    virtual hkpWorld* GetWorld1();                                          // 27 (offset 0x138)
    virtual ahkpWorld* GetWorld2();                                         // 28
    virtual void Slot29();                                                  // 29
    virtual void Slot2A();                                                  // 2A
    virtual void Unk_2B(void);                                              // 2B
    virtual void Unk_2C(void);                                              // 2C
    virtual void Slot2D();                                                  // 2D
    virtual void Unk_2E(void);                                              // 2E
    virtual void Unk_2F(void);                                              // 2F
    virtual void Slot30();                                                  // 30
    virtual void Slot31();                                                  // 31
    virtual void Unk_32(void);                                              // 32
    virtual bool PickObject(bhkPickData& a_pickData);                       // 33
    virtual void Unk_34(void);                                              // 34
    virtual void Unk_35(void);                                              // 35
    virtual void InitHavok(NiAVObject* a_sceneObject, NiAVObject* a_root);  // 36
    bool Func52_140DA79C0();                                                // compared: 0x104c2c0

    std::uint8_t unknown28[0xC5D8];  // 28
};
static_assert(sizeof(bhkWorld) == 0xC600, "bhkWorld size");
