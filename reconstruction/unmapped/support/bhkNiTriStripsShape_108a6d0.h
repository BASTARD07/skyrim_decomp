// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// bhkNiTriStripsShape, bhkNiTriStripsShape::RegisterStreamables_140DE3970: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, StripsDataObject, StripsEntry, StripsShapeData, bhkShapeCollection, g_emptyStripsEntry, RegisterStreamables, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19: GUESS(low)
// data, unk08, unk00, entries, unkB8, numEntries, referencedObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class StripsDataObject
{
public:
    virtual ~StripsDataObject();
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
    virtual bool RegisterStreamables(NiStream& a_stream);  // 0xD0
};

struct StripsEntry
{
    StripsDataObject* data;  // 0x00
    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(StripsEntry) == 0x10, "StripsEntry size");

extern const StripsEntry g_emptyStripsEntry;

struct StripsShapeData
{
    std::uint8_t unk00[0xB0];  // 0x00
    StripsEntry* entries;      // 0xB0
    std::uint8_t unkB8[0x04];  // 0xB8
    std::int32_t numEntries;   // 0xBC
};
static_assert(offsetof(StripsShapeData, entries) == 0xB0, "entries offset");
static_assert(offsetof(StripsShapeData, numEntries) == 0xBC, "numEntries offset");

class bhkShapeCollection
{
public:
    virtual ~bhkShapeCollection();
    virtual bool RegisterStreamables(NiStream& a_stream);

    std::uint8_t unk08[0x08];           // 0x08
    StripsShapeData* referencedObject;  // 0x10
};
static_assert(offsetof(bhkShapeCollection, referencedObject) == 0x10, "referencedObject offset");

class bhkNiTriStripsShape : public bhkShapeCollection
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // compared: 0x108a6d0
};
