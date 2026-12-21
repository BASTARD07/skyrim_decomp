// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and dtor names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x3fe530 HavokFileStreambufReader::dtor
// CI hash: 0x3fe530 ??_GHavokFileStreambufReader@@UEAAPEAXI@Z
// Adapted bodies: none
#include "HavokFileStreambufReader_3fe530.h"

// Releases the underlying stream buffer if owned by this reader.
HavokFileStreambufReader::~HavokFileStreambufReader()
{
    if (stream != nullptr && ownsStream) {
        delete stream;
    }
}
