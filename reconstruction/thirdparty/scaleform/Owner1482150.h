// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf3c64 (thirdparty/scaleform/GFxLog_df3c64): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// GFxLog, GFxLog::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxLogPrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0x18
// Owner1482150: GUESS(low) STANDIN
// GFxLogSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "GFxLog_df3c64.h"

class Owner1482150 : public GFxLogPrimaryBase, public GFxLogSecondaryBase
{
public:
    ~Owner1482150() override;  // secondary-base entry at 0x18; body is Owner1482150's destructor
};
