// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NiBSBoneLODController, NiBSBoneLODController::IsEqual, NiTimeController: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneLODObject, BoneLODNodeSet, BoneLODNodeSetArray, BoneLODTimeControllerBase, lod, numLODs, boneNodes, data, capacity, used, size, unk08, unk50, unk60, unk64: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BoneLODObject
{
public:
    virtual void Slot00();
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
    virtual bool IsEqual(BoneLODObject* other);  // 0xE0
};

struct BoneLODNodeSet
{
    BoneLODObject** data;
    std::uint32_t capacity;
    std::uint32_t used;
};
static_assert(offsetof(BoneLODNodeSet, data) == 0x00, "BoneLODNodeSet::data offset");
static_assert(offsetof(BoneLODNodeSet, used) == 0x0C, "BoneLODNodeSet::used offset");
static_assert(sizeof(BoneLODNodeSet) == 0x10, "BoneLODNodeSet size");

struct BoneLODNodeSetArray
{
    void* vftable;
    BoneLODNodeSet** data;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t growBy;
    std::uint16_t unk16;
};
static_assert(offsetof(BoneLODNodeSetArray, data) == 0x08, "BoneLODNodeSetArray::data offset");
static_assert(offsetof(BoneLODNodeSetArray, size) == 0x12, "BoneLODNodeSetArray::size offset");
static_assert(sizeof(BoneLODNodeSetArray) == 0x18, "BoneLODNodeSetArray size");

class BoneLODTimeControllerBase : public BoneLODObject
{
public:
    bool IsEqual(BoneLODObject* other) override;

    std::uint8_t unk08[0x40];
};
static_assert(sizeof(BoneLODTimeControllerBase) == 0x48, "BoneLODTimeControllerBase size");

class NiBSBoneLODController : public BoneLODTimeControllerBase
{
public:
    bool IsEqual(BoneLODObject* other) override;  // compared: 0xfeb960

    std::int32_t lod;
    std::int32_t numLODs;
    BoneLODNodeSetArray boneNodes;
};
static_assert(offsetof(NiBSBoneLODController, lod) == 0x48, "NiBSBoneLODController::lod offset");
static_assert(offsetof(NiBSBoneLODController, numLODs) == 0x4C, "NiBSBoneLODController::numLODs offset");
static_assert(offsetof(NiBSBoneLODController, boneNodes) == 0x50, "NiBSBoneLODController::boneNodes offset");
static_assert(sizeof(NiBSBoneLODController) == 0x68, "NiBSBoneLODController size");
