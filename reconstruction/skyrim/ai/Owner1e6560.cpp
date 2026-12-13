// Source exposure: mixed (template: pinned image listings and CommonLibSSE-NG declarations; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0x4973e0 (skyrim/ai/TESPackage_4972b0), made by the template generator from the repository source: body copied with the names replaced, the flag bit and the member offset taken from machine-determined local operand differences with the pinned build; later the copied TESPackage view was replaced by a stand-in holding only the flag word, so no community declaration remains; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original implementations from the listings using community package declarations.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1e6560 Owner1e6560::Function1e6560
// CI hash: 0x1e6560 ?Function1e6560@Owner1e6560@@QEAAX_N@Z
#include "Owner1e6560.h"

// guess: sets or clears bit 24 of the flag word at 0x10; the same code as matched 0x4973e0 apart from the
// bit and the offset, its role here is not established.
void Owner1e6560::Function1e6560(bool enabled)
{
    if (enabled) {
        unk10 |= 1u << 24;
    } else {
        unk10 &= ~(1u << 24);
    }
}
