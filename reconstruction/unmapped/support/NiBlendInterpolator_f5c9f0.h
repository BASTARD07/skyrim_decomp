// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBlendInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessClone_140CCC600: STANDIN GUESS(low)
// BlendCloneMapEntry, BlendCloneProcess, BlendInterpTarget, BlendInterpItem, BlendInterpolatorBase, ComputeBlendHash64, FindClone, ProcessClone, key, value, next, capacity0C, sentinel18, entries28, interpolator00, arraySize19, interpArray20, singleInterp28, unk00, unk08, unk10, unk20, vslot_01_..vslot_1C_: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void ComputeBlendHash64(std::uint32_t* a_outHash, const void* a_key);

struct BlendCloneMapEntry
{
    const void* key;
    void* value;
    BlendCloneMapEntry* next;
};
static_assert(sizeof(BlendCloneMapEntry) == 0x18, "BlendCloneMapEntry size");

class BlendCloneProcess
{
public:
    template <typename T>
    bool FindClone(const void* a_key, T*& a_out) const
    {
        std::uint32_t hash;
        ComputeBlendHash64(&hash, a_key);
        BlendCloneMapEntry* const table = entries28;
        if (table != nullptr) {
            const std::uint32_t mask = capacity0C - 1u;
            BlendCloneMapEntry* entry = &table[static_cast<std::size_t>(mask & hash)];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == a_key) {
                        a_out = static_cast<T*>(entry->value);
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel18);
            }
        }
        return false;
    }

    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    BlendCloneMapEntry* sentinel18;
    std::uint8_t unk20[0x08];
    BlendCloneMapEntry* entries28;
};
static_assert(offsetof(BlendCloneProcess, capacity0C) == 0x0C, "BlendCloneProcess::capacity0C offset");
static_assert(offsetof(BlendCloneProcess, sentinel18) == 0x18, "BlendCloneProcess::sentinel18 offset");
static_assert(offsetof(BlendCloneProcess, entries28) == 0x28, "BlendCloneProcess::entries28 offset");

class BlendInterpTarget
{
public:
    virtual ~BlendInterpTarget();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual void vslot_17_();
    virtual void vslot_18_();
    virtual void vslot_19_();
    virtual void vslot_1A_();
    virtual void vslot_1B_();
    virtual void vslot_1C_();
    virtual void ProcessClone(BlendCloneProcess* a_cloning);
};

struct BlendInterpItem
{
    BlendInterpTarget* interpolator00;
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(BlendInterpItem) == 0x20, "BlendInterpItem size");

class BlendInterpolatorBase
{
public:
    void ProcessClone(BlendCloneProcess* a_cloning);

    std::uint8_t unk00[0x19];
};
static_assert(sizeof(BlendInterpolatorBase) == 0x19, "BlendInterpolatorBase size");

class NiBlendInterpolator : public BlendInterpolatorBase
{
public:
    void ProcessClone_140CCC600(BlendCloneProcess* a_cloning);  // compared: 0xf5c9f0

    std::uint8_t arraySize19;
    std::uint8_t unk1A[0x06];
    BlendInterpItem* interpArray20;
    BlendInterpTarget* singleInterp28;
};
static_assert(offsetof(NiBlendInterpolator, arraySize19) == 0x19, "NiBlendInterpolator::arraySize19 offset");
static_assert(offsetof(NiBlendInterpolator, interpArray20) == 0x20, "NiBlendInterpolator::interpArray20 offset");
static_assert(offsetof(NiBlendInterpolator, singleInterp28) == 0x28, "NiBlendInterpolator::singleInterp28 offset");
