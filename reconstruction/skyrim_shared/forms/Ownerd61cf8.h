// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB. Stamped as a twin of matched 0x270f14 (skyrim_shared/forms/TESKey_270f14): source copied, names replaced by placeholders.
// TESKeyPrefix: GUESS(low)
// Ownerd61cf8: GUESS(low) STANDIN
// TESWeightForm: GUESS(low) STANDIN
#pragma once
#include "TESKey_270f14.h"

class Ownerd61cf8 : public TESKeyPrefix, public TESWeightForm
{
public:
    Ownerd61cf8();
    ~Ownerd61cf8() override;
};

