// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xeba4b8 (bssystem/Archive_eba4b8): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Archive, Archive::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchivePrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0x180
// Owner13e4040: GUESS(low) STANDIN
// ArchiveSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "Archive_eba4b8.h"

class Owner13e4040 : public ArchivePrimaryBase, public ArchiveSecondaryBase
{
public:
    ~Owner13e4040() override;  // secondary-base entry at 0x180; body is Owner13e4040's destructor
};
