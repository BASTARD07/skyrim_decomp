// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// bhkEntity: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkEntity::LoadBinary_140DDCC50: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldObject, NiStream, HavokEntityData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiStream
{
public:
    std::uint8_t pad00[0x20D];   // 000
    std::uint8_t isLittleEndian; // 20D
};
static_assert(offsetof(NiStream, isLittleEndian) == 0x20D, "NiStream::isLittleEndian offset");

struct HavokEntityData
{
    std::uint8_t pad00[0x2A];  // 00
    std::uint16_t unk2A;       // 2A
};
static_assert(offsetof(HavokEntityData, unk2A) == 0x2A, "HavokEntityData::unk2A offset");

class bhkWorldObject
{
public:
    virtual ~bhkWorldObject();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E();
    virtual HavokEntityData* GetHavokEntityData(std::uint64_t* a_outToken);  // 2F (offset 0x178)

    void LoadBinary(NiStream& a_stream);  // external
};

class bhkEntity : public bhkWorldObject
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0x1083110
};
