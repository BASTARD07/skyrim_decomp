// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBodyT: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBodyT::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody, NiStream, HavokBodyHandle, HavokBodyData, g_rotationScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_rotationScale;

class NiStream
{
public:
    std::uint8_t pad00[0x08];    // 00
    std::uint32_t fileVersion;   // 08
};
static_assert(offsetof(NiStream, fileVersion) == 0x08, "NiStream::fileVersion offset");

struct HavokBodyData
{
    std::uint8_t pad00[0x50];  // 00
    __m128 rotation;           // 50
};
static_assert(offsetof(HavokBodyData, rotation) == 0x50, "HavokBodyData::rotation offset");

class bhkRigidBody
{
public:
    virtual ~bhkRigidBody();  // 00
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
    virtual HavokBodyData* GetHavokBodyData(std::uint64_t* a_outToken);  // 2F (offset 0x178)

    void LoadBinary(NiStream& a_stream);  // external
};

class bhkRigidBodyT : public bhkRigidBody
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0x1081200
};
