// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x1232910 (skyrim/ai/movement/MovementTweenerAgent_1232910): source copied, names replaced by placeholders.
// MovementTweenerBase: GUESS(low)
// Owner1226620: GUESS(low) STANDIN
// MovementTweenerSecondary: GUESS(low) STANDIN
#pragma once
#include "MovementTweenerAgent_1232910.h"

class Owner1226620 : public MovementTweenerBase, public MovementTweenerSecondary
{
public:
    Owner1226620();
    ~Owner1226620() override;
};
