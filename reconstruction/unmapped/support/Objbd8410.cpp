// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x14a80e0 (bsscript/CompiledScriptLoader_14a80e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xbd8410 Objbd8410::~Objbd8410
// CI hash: 0xbd8410 ??1Objbd8410@@QEAA@XZ
#include "Objbd8410.h"

// Destroys every used entry, frees the table and resets the counters.
Objbd8410::~Objbd8410()
{
    Clear();
}
