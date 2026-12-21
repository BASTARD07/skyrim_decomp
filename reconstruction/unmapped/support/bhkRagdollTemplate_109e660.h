// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollTemplate, bhkRagdollTemplate::~bhkRagdollTemplate, NiExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// RagdollBoneData, RagdollBonePtr, RagdollBoneStorage, RagdollBoneArray, DeleteThis, FreeData, refCount, unk0C, ptr, data, capacity, storage, size, unk14, unk08, bones: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RagdollBoneData
{
public:
    virtual ~RagdollBoneData();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(RagdollBoneData, refCount) == 0x08, "RagdollBoneData::refCount offset");

struct RagdollBonePtr
{
    ~RagdollBonePtr()
    {
        RagdollBoneData* p = ptr;
        if (p) {
            // Atomically decrements the ragdoll bone data reference count and deletes on last release.
            long count = _InterlockedDecrement(&p->refCount);
            if (count == 0) {
                p->DeleteThis();
            }
        }
    }

    RagdollBoneData* ptr;
};
static_assert(sizeof(RagdollBonePtr) == 0x08, "RagdollBonePtr size");

struct RagdollBoneStorage
{
    ~RagdollBoneStorage();
    void FreeData();

    RagdollBonePtr* data;
    std::uint64_t capacity;
};
static_assert(sizeof(RagdollBoneStorage) == 0x10, "RagdollBoneStorage size");

struct RagdollBoneArray
{
    ~RagdollBoneArray()
    {
        RagdollBonePtr* cur = storage.data;
        if (cur) {
            std::uint32_t n = size;
            if (n != 0) {
                std::uint64_t count = n;
                do {
                    cur->~RagdollBonePtr();
                    ++cur;
                    --count;
                } while (count != 0);
            }
            storage.FreeData();
            size = 0;
        }
    }

    RagdollBoneStorage storage;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(RagdollBoneArray) == 0x18, "RagdollBoneArray size");

class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class bhkRagdollTemplate : public NiExtraData
{
public:
    ~bhkRagdollTemplate() override;  // compared: 0x109e660 (deleting dtor)

    RagdollBoneArray bones;
};
static_assert(offsetof(bhkRagdollTemplate, bones) == 0x18, "bhkRagdollTemplate::bones offset");
static_assert(sizeof(bhkRagdollTemplate) == 0x30, "bhkRagdollTemplate size");
