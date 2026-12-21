// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and dtor names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x3fe5f0 HavokFileStreambufWriter::dtor
// CI hash: 0x3fe5f0 ??_GHavokFileStreambufWriter@@UEAAPEAXI@Z
// Adapted bodies: none
#include "HavokFileStreambufWriter_3fe5f0.h"

// Releases the underlying stream buffer if owned by this writer.
HavokFileStreambufWriter::~HavokFileStreambufWriter()
{
    if (ownsStream && stream != nullptr) {
        delete stream;
    }
}
