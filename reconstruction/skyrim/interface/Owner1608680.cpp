// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through UI_Text_15f4950.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x15f4950 (skyrim/interface/UI_Text_15f4950): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1608680 Owner1608680::Function1608680
// CI hash: 0x1608680 ?Function1608680@Owner1608680@@QEAAXH@Z
#include "Owner1608680.h"

// Changes the text style; the rendered text is rebuilt when it changes.
void Owner1608680::Function1608680(std::int32_t style)
{
    if (textStyle != style) {
        ReleaseRendered();
        textStyle = style;
    }
}
