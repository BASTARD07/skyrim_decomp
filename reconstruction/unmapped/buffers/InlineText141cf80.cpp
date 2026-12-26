// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h; through unmapped/buffers/CheckedCopy1421070.h, unmapped/buffers/HookedText_1268750.h, unmapped/buffers/InlineTextShared.h, bssystem/Owner128c340.h, unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h, unmapped/support/Obj12586e0.h).
// Code origin: adapted from this project's reconstruction of 0x126ba90 (unmapped/buffers/InlineText126ba90); the constructor and members follow unmapped/buffers/HookedText_1268750.h and the append helpers unmapped/buffers/InlineText13fc280.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// 0x141cf80 InlineText141cf80::InlineText141cf80
// CI hash: 0x141cf80 ??0InlineText141cf80@@QEAA@PEBD_K@Z
#include "InlineText141cf80.h"

// Starts empty, then appends the first characters of the given text.
InlineText141cf80::InlineText141cf80(const char* a_text, std::size_t a_count) :
    length(0)
{
    inlineText[0] = 0;
    heap.clear();
    Append(a_text, a_count);
}
