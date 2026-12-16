// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names come only through the included hkpShape.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp). Stamped as a twin of matched 0x2f97c0 (bshavok/hkpShape): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_ptr, a_size: GUESS(low)
// Ownerc44f60: GUESS(low) STANDIN
// userData: GUESS(low) STANDIN
#pragma once
#include "hkpShape.h"

class Ownerc44f60 : public hkReferencedObjectInlineView
{
public:
    Ownerc44f60();
    ~Ownerc44f60() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint64_t userData;  // 10
};

static_assert(sizeof(Ownerc44f60) == 0x18, "the size the deleting destructor frees");
