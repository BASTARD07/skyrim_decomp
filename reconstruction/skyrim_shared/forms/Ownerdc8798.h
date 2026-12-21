// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x25ca80 (skyrim_shared/forms/BGSApparatus_25ca80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BGSApparatus, BGSApparatus::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSApparatusPrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0xd0
// Ownerdc8798: GUESS(low) STANDIN
// BGSApparatusSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "BGSApparatus_25ca80.h"

class Ownerdc8798 : public BGSApparatusPrimaryBase, public BGSApparatusSecondaryBase
{
public:
    ~Ownerdc8798() override;  // secondary-base entry at 0xd0; body is Ownerdc8798's destructor
};
