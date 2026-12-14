// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp). Stamped as a twin of matched 0x2f97c0 (bshavok/hkpShape): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_ptr, a_size: GUESS(low)
// Owner10d0300: GUESS(low) STANDIN
// userData, type, unk1C: GUESS(low) STANDIN
#pragma once
#include "hkpShape.h"

class Owner10d0300 : public hkReferencedObjectInlineView
{
public:
    Owner10d0300();
    ~Owner10d0300() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint64_t userData;  // 10
    std::uint32_t type;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

static_assert(sizeof(Owner10d0300) == 0x30, "the size the deleting destructor frees");
