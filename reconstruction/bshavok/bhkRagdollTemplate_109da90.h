// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollTemplate, bhkRagdollTemplate::RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24); bhkRagdollTemplate::RegisterStreamables_140DF4FC0
// NiExtraData, NiObject, NiStream, NiExtraData::RegisterStreamables, NiObject::RegisterStreamables: STANDIN GUESS(low)
// RagdollBoneArray, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low)
// Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, m_bones, data, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual ~NiObject();  // 00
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
    virtual bool RegisterStreamables(NiStream* a_stream);  // 1A
};

class NiExtraData : public NiObject
{
public:
    bool RegisterStreamables(NiStream* a_stream) override;  // 1A

    std::uint8_t pad08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

struct RagdollBoneArray
{
    NiObject**    data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class bhkRagdollTemplate : public NiExtraData
{
public:
    bool RegisterStreamables(NiStream* a_stream) override;  // 1A; compared: 0x109da90

    RagdollBoneArray m_bones;  // 18
};
static_assert(offsetof(bhkRagdollTemplate, m_bones) == 0x18, "bhkRagdollTemplate::m_bones offset");
static_assert(offsetof(RagdollBoneArray, size) == 0x10, "RagdollBoneArray::size offset");
