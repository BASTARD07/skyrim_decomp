// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x1232910 (skyrim/ai/movement/MovementTweenerAgent_1232910): source copied, names replaced by placeholders.
// MovementTweenerBase: GUESS(low)
// Owner122be80: GUESS(low) STANDIN
// MovementTweenerSecondary: GUESS(low) STANDIN
#pragma once
#include "MovementTweenerAgent_1232910.h"

// CrashLogger lists this function's class with size 0x1, its placeholder for an unsized class; this object has
// two vtable-bearing bases (0x30 bytes), so the sizes are not compared.
class Owner122be80 : public MovementTweenerBase, public MovementTweenerSecondary
{
public:
    Owner122be80();
    ~Owner122be80() override;
};
