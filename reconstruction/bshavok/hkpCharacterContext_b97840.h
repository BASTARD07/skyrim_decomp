// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterContext::unk10, hkpCharacterContext::unk18, hkpCharacterContext::unk20: GUESS(low); offsets from the image, purposes unknown
// hkpCharacterContext: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Object18: GUESS(low) STANDIN
// Object18::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class Object18
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkpCharacterContext : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpCharacterContext();

    std::uint8_t unk10[0x8];  // 10
    Object18* unk18;  // 18
    std::uint8_t unk20[0x18];  // 20
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "the size its deleting destructor passes to the delete");
