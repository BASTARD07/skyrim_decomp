// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable, BhkWorld: EXE_RTTI; class names and bases as the image's type descriptors give them
// operator delete, BhkWorld::unk08: GUESS(low); offsets from the image, purposes unknown
// BhkWorld: EXE_RTTI; the RTTI name is bhkWorld, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class bhkSerializable
{
public:
    virtual ~bhkSerializable();  // callee at 0x1048e80
};

class BhkWorld : public bhkSerializable
{
public:
    BhkWorld();
    virtual ~BhkWorld() = default;

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unk08[0xc708];  // 08
};
static_assert(sizeof(BhkWorld) == 0xc710, "the size the deleting destructor frees");
