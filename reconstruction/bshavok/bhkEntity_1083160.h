// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkEntity, bhkEntity::SaveBinary_140DDCCA0, bhkWorldObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkEntity::SaveBinary_140DDCCA0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, EntityInfo, GetEntityInfo, saveOrder, swapField: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct EntityInfo
{
    std::uint8_t pad00[0x2A];  // 00
    std::uint16_t swapField;   // 2A
};
static_assert(offsetof(EntityInfo, swapField) == 0x2A, "swapField offset");

class NiStream
{
public:
    std::uint8_t pad00[0x20C];  // 000
    std::uint8_t saveOrder;     // 20C
};
static_assert(offsetof(NiStream, saveOrder) == 0x20C, "saveOrder offset");

class bhkWorldObject
{
public:
    virtual ~bhkWorldObject();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual EntityInfo* GetEntityInfo(std::uint32_t* outSize);  // 2F (offset 178)

    void SaveBinary(NiStream& stream);  // external

    std::uint8_t pad08[0x20];  // 08
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
public:
    void SaveBinary_140DDCCA0(NiStream& stream);  // compared: 0x1083160
};
static_assert(sizeof(bhkEntity) == 0x28, "bhkEntity size");
