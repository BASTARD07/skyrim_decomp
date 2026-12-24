// Source exposure: mixed (this project's unit unmapped/buffers/InlineText126ba90; the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h; declarations from reconstruction/unmapped/buffers/CheckedCopy1446760.h, reconstruction/unmapped/buffers/HookedText_1268750.h, reconstruction/unmapped/buffers/InlineTextShared.h, reconstruction/bssystem/Owner128c340.h, reconstruction/unmapped/support/FreeFunction_128c1a0.h, reconstruction/unmapped/support/FreeFunction_128c360.h, reconstruction/unmapped/support/FreeFunction_128c380.h, reconstruction/unmapped/support/Obj12586a0.h, reconstruction/unmapped/support/Obj12586e0.h, reconstruction/unmapped/wrappers/GuardedLogEmitters1.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.h, labelled there).
// Code origin: adapted in part: the constructor and the members follow HookedText of this author's own header unmapped/buffers/HookedText_1268750.h, included here (the unit that compares 0x1268750 is not published yet), and the append helpers are from the merged unmapped/buffers/InlineText13fc280.cpp. The unit is otherwise a copy of this project's unit unmapped/buffers/InlineText126ba90 (0x126ba90); changed: the class and constant names are placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// 0x1446420 InlineText1446420::InlineText1446420
// CI hash: 0x1446420 ??0InlineText1446420@@QEAA@PEBD_K@Z
#include "InlineText1446420.h"

// Starts empty, then appends the first characters of the given text.
InlineText1446420::InlineText1446420(const char* a_text, std::size_t a_count) :
    length(0)
{
    inlineText[0] = 0;
    heap.clear();
    Append(a_text, a_count);
}
