// Source exposure: mixed (community headers, CrashLogger PDB names and compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// BSAnimNotes::BSAnimNotes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimNotes: CRASHLOGGER_PDB(59818@2026.10.24); the class name, the members are unnamed
// unknown10 to unknown1A: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>

#include "NiObject.h"

class BSAnimNotes : public NiObject
{
public:
    BSAnimNotes();
    ~BSAnimNotes() override;

    void* unknown10;          // 10
    std::uint16_t unknown18;  // 18
    std::uint8_t unknown1A[6];  // 1A
};
