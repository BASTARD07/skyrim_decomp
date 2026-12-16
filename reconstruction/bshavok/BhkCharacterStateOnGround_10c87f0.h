// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkCharacterStateOnGround: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the recorded name starts with a small b; the function is in slot 0 of its vftable
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BhkCharacterStateInlineView.h"

class BhkCharacterStateOnGround : public BhkCharacterStateInlineView
{
public:
    BhkCharacterStateOnGround();
    ~BhkCharacterStateOnGround() override {}  // compared: 0x10c87f0 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }
};
static_assert(sizeof(BhkCharacterStateOnGround) == 0x18, "the size the deleting destructor frees");
