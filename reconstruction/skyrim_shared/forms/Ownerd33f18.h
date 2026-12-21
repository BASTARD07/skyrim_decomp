// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB. Stamped as a twin of matched 0x270f14 (skyrim_shared/forms/TESKey_270f14): source copied, names replaced by placeholders.
// TESKeyPrefix: GUESS(low)
// Ownerd33f18: GUESS(low) STANDIN
// TESWeightForm: GUESS(low) STANDIN
#pragma once
#include "TESKey_270f14.h"

class Ownerd33f18 : public TESKeyPrefix, public TESWeightForm
{
public:
    Ownerd33f18();
    ~Ownerd33f18() override;
};

