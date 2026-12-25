// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x612e70 Form612e70::Function612e70
// CI hash: 0x612e70 ?Function612e70@Form612e70@@QEAAX_N@Z
// Adapted bodies: none
#include "Form612e70_612e70.h"

// One of the thread's flags is set during that. An entry can end the walk through its array.
void Form612e70::Function612e70(bool a_flag)
{
    gFlags_tls_0x670 |= kFlag04;
    Function1fbec0(a_flag);
    for (std::uint32_t i = 0; i < 3; ++i) {
        EntryArray612e70& array = entries[i];
        if (!array.empty()) {
            Entry612e70* const last = array.end();
            for (Entry612e70* entry = array.begin(); entry != last; ++entry) {
                if (entry->Visit() != Entry612e70::kContinue) {
                    break;
                }
            }
        }
    }
    gFlags_tls_0x670 &= ~kFlag04;
}
