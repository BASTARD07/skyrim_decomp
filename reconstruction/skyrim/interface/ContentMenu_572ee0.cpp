// Source exposure: mixed (the pinned image listing and the executable's run-time type information; through the included headers, community declarations, CrashLogger PDB names, sibling declarations and the public Fallout 4 and New Vegas siblings named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none here; the string's Set stands in bscore/BSStringT_630bb0.h, the array's Clear in bscore/BSTArray_3c39c0.h and the script value's SetNull in bsscaleform/GFxValue.h, credited there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x572ee0 ContentMenu::Function572ee0
// CI hash: 0x572ee0 ?Function572ee0@ContentMenu@@QEAAXXZ
#include "ContentMenu_91f70.h"

#include "bscore/BSStringT_630bb0.h"

// Lets go of the movie, the pictures and the callback and sets every text, number and flag back; only unkFA and unk160 stay as they are.
// The constructor uses it to set the menu up, and 0x570200 runs it once more.
void ContentMenu::Function572ee0()
{
    if (movie48.ptr) {
        movie48.ptr->ReleaseMovie();
    }
    movie48.ptr = nullptr;
    unk50.SetNull();
    unk68.SetNull();
    unk80.SetNull();
    unk98.SetNull();
    unkB0.Function575e30(true);
    text.Clear(true);
    images.Clear(true);
    unkF8 = false;
    unkF9 = false;
    unkFB = false;
    unkFC = false;
    unkFD = false;
    unkFE = false;
    unkFF = false;
    // literal: OBSERVED; length folded
    unk100.Set("");
    // literal: OBSERVED; length folded
    unk110.Set("");
    unk120 = 0;
    // literal: OBSERVED; length folded
    unk128.Set("");
    // literal: OBSERVED; length folded
    unk138.Set("");
    // literal: OBSERVED; length folded
    unk148.Set("");
    unk158 = 0;
    callback08 = nullptr;
    flags = 0;
    messageBox1B8 = nullptr;
}
