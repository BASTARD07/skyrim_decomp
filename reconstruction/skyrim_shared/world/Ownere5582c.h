// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB. Stamped as a twin of matched 0x26dc60 (skyrim_shared/world/TESFlora_26dc60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// TESFlora, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObject, BGSOpenCloseForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Ownere5582c: GUESS(low) STANDIN
#pragma once
#include "TESFlora_26dc60.h"

class Ownere5582c : public TESBoundAnimObject, public BGSOpenCloseForm
{
public:
    virtual ~Ownere5582c();
};
