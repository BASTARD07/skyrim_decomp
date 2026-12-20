// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap, AbstractHeap, deletingHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap teardown step, ReleaseAllPages, unk08, unk2A9: GUESS(low); callee shapes and layout read from the pinned listing
#pragma once

#include <cstddef>
#include <cstdint>

// Unit-local views for this destructor only. The listing shows the body
// (release pages, set the deleting flag) running before an ordinary call
// to the base teardown, with the base subobject at offset 0. A defaulted
// derived destructor over an inline base-teardown step reproduces that
// sequence and its exception state; the object layout is unchanged.
class AbstractHeap
{
public:
    virtual ~AbstractHeap();

    std::uint8_t unk08[0x2A0];  // 08
};

class MemoryHeapStep : public AbstractHeap
{
public:
    ~MemoryHeapStep() noexcept
    {
        ReleaseAllPages();
        deletingHeap = true;
    }

    void ReleaseAllPages();

    bool          deletingHeap;  // 2A8
    std::uint8_t  unk2A9[7];     // 2A9
};

class MemoryHeap : public MemoryHeapStep
{
public:
    ~MemoryHeap() noexcept;
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
static_assert(offsetof(MemoryHeap, deletingHeap) == 0x2A8, "deletingHeap offset");
