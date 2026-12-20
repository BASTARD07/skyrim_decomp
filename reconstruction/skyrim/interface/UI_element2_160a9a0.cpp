// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x160a9a0 UI_element2::~UI_element2
// Adapted bodies: none
#include "UI_element2_160a9a0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
UI_element2::UI_element2()
{
}

UI_element2::~UI_element2()
{
    for (std::size_t i = 0; i < children.size(); ++i) {
        if (children[i]) {
            delete children[i];
        }
    }
    children.clear();
}
