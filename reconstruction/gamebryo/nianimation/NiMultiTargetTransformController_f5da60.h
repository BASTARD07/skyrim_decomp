// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMultiTargetTransformController, NiInterpController, NiMultiTargetTransformController::~NiMultiTargetTransformController: CRASHLOGGER_PDB(59818@2026.10.24)
// blendInterps, targets, numInterps: CRASHLOGGER_PDB(59818@2026.10.24)
// BlendEntryf5da60, NiFree, NiFreeListInitf5da60, NiFreeListAddf5da60, NiFreeListf5da60, NiFreeListStatef5da60: GUESS(low); the callees and globals the listing calls, with the signatures the task symbols carry
// operator delete[]: GUESS(low); the inline array deleter whose expansion the listing shows
#pragma once

#include <cstddef>
#include <cstdint>

void NiFree(void* a_ptr);
void NiFreeListInitf5da60(unsigned __int64* a_list, unsigned int* a_state);
void NiFreeListAddf5da60(unsigned __int64* a_list, void* a_ptr, unsigned __int64 a_flags);
extern unsigned __int64 NiFreeListf5da60;
extern unsigned int NiFreeListStatef5da60;

// The inline array deleter: it brings the memory list up first when the
// state word is not ready, then hands the block to the list.
inline void operator delete[](void* a_ptr) noexcept
{
    if (NiFreeListStatef5da60 != 2) {
        NiFreeListInitf5da60(&NiFreeListf5da60, &NiFreeListStatef5da60);
    }
    NiFreeListAddf5da60(&NiFreeListf5da60, a_ptr, 0);
}

class NiInterpController
{
public:
    virtual ~NiInterpController();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

// BlendEntryf5da60: GUESS(low); one owned blend entry, polymorphic and one stride wide
class BlendEntryf5da60
{
public:
    virtual ~BlendEntryf5da60();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(BlendEntryf5da60) == 0x48, "BlendEntryf5da60 size");

class NiMultiTargetTransformController : public NiInterpController
{
public:
    NiMultiTargetTransformController();
    virtual ~NiMultiTargetTransformController();

    BlendEntryf5da60* blendInterps;   // 48
    BlendEntryf5da60** targets;       // 50
    std::uint16_t numInterps;         // 58
    std::uint8_t unk5A[6];            // 5A
};
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController size");
static_assert(offsetof(NiMultiTargetTransformController, blendInterps) == 0x48, "blendInterps offset");
static_assert(offsetof(NiMultiTargetTransformController, targets) == 0x50, "targets offset");
