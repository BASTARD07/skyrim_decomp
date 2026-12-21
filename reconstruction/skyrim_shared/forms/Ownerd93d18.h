// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB. Stamped as a twin of matched 0x270f14 (skyrim_shared/forms/TESKey_270f14): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// TESKey, TESKey::dtor, TESWeightForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESKeyPrefix: GUESS(low)
// Ownerd93d18: GUESS(low) STANDIN
#pragma once
#include "TESKey_270f14.h"

class Ownerd93d18 : public TESKeyPrefix, public TESWeightForm
{
public:
    ~Ownerd93d18() override;
};
