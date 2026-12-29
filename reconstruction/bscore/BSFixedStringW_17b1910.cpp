// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x17b1910 `GetEmptyText17b1910'::`2'::`dynamic atexit destructor for 'empty''
// CI hash: 0x17b1910 ??__Fempty@?1??GetEmptyText17b1910@@YAAEBVBSFixedStringW@@XZ@YAXXZ
#include "BSFixedStringW_17b1910.h"

// Holds the static whose teardown is compared here. In the original the static stands in the function at 0xeb1d20,
// which gives this text to whoever asks for one without characters.
const BSFixedStringW& GetEmptyText17b1910()
{
    static const BSFixedStringW empty(g_emptyText1a273a8);
    return empty;
}
