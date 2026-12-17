// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, BhkWorldM: EXE_RTTI; class names and bases as the image's type descriptors give them
// operator delete, BhkWorldM::unk08: GUESS(low); offsets from the image, purposes unknown
// BhkWorldM: EXE_RTTI; the RTTI name is bhkWorldM, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class bhkWorld
{
public:
    virtual ~bhkWorld();  // callee at 0x1048e80
};

class BhkWorldM : public bhkWorld
{
public:
    virtual ~BhkWorldM();

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unk08[0xc738];  // 08
};
static_assert(sizeof(BhkWorldM) == 0xc740, "the size the deleting destructor frees");
