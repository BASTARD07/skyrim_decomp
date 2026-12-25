// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x25bb30 FindForm25bb30
// CI hash: 0x25bb30 ?FindForm25bb30@@YAPEAUForm25bb30@@I@Z
// Adapted bodies: none
#include "FreeFunction_25bb30.h"

// Finds the first form with a number, or gives null.
Form25bb30* FindForm25bb30(std::uint32_t a_number)
{
    Form25bb30*           found = nullptr;
    Forms25bb30&          forms = g_dataHandler219ded8->forms;
    Forms25bb30::Iterator it = forms.Begin();
    while (it != forms.End()) {
        Form25bb30* const item = *it;
        if (item && item->number == a_number) {
            found = item;
            // The search stops at the first form with the number.
            it = forms.End();
        } else {
            ++it;
        }
    }
    return found;
}
