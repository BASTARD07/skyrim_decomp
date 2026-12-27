// Source exposure: mixed (the pinned image listing); declarations of unmapped/support/FreeFunction_128c100.h, unmapped/support/FreeFunction_128bf80.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h, unmapped/support/Obj12586e0.h, unmapped/wrappers/NullCheckedLogForwarders.h, unmapped/buffers/CheckedCopy128e660.h and unmapped/buffers/InlineTextShared.h, labelled there.
// Code origin: adapted from this project's reconstructions of 0x1270e50 (unmapped/buffers/InlineText1270e50.cpp) and 0x13e00b0 (unmapped/buffers/InlineText13e00b0.cpp), the same text class in two other files of the game.
// Adapted bodies: InlineText128bd80::Append and InlineText128bd80::AppendText, from unmapped/buffers/InlineText1270e50.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// InlineText128bd80, Append, AppendText, a_text, a_count, a_message, kInlineCapacity: GUESS(low)
// heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Check128c100: GUESS(low); from unmapped/support/FreeFunction_128c100.h, labelled there
// gLogLevels_20d4ff0, kWarningLevel, LogFilter_1258690, LogSinkEn_12584b0: GUESS(low); from unmapped/support/FreeFunction_128bf80.h, labelled there
// gUnk3351380: GUESS(low); from unmapped/support/FreeFunction_128c380.h, labelled there
// gLogChannel_20d5024, Text_1acd380, Text_1acd328: GUESS(low); from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// Obj12586a0, Function12586a0: GUESS(low); from unmapped/support/Obj12586a0.h, labelled there
// Obj12586e0, Function12586e0: GUESS(low); from unmapped/support/Obj12586e0.h, labelled there
// CheckedCopy128e660, Copy: GUESS(low); from unmapped/buffers/CheckedCopy128e660.h, labelled there
// InlineTextShared, Reserve1268070, text1acd350, text1acfa70: GUESS(low); from unmapped/buffers/InlineTextShared.h, labelled there
// HeapSize, TextCapacity, AppendInPlace, heapSize, oldLength, newLength, room: GUESS(low)
#pragma once

#include "../support/FreeFunction_128c100.h"
#include "../support/FreeFunction_128c380.h"
#include "../support/Obj12586a0.h"
#include "../support/Obj12586e0.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "CheckedCopy128e660.h"
#include "InlineTextShared.h"

// Text with room for 2095 characters in place; longer text moves to a heap block.
class InlineText128bd80
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x82f;

    // The number of bytes of the heap block; zero while the text is in place.
    unsigned __int64 HeapSize() const { return heapCapacityEnd - heapBegin; }
    // The number of characters that fit without another heap block.
    unsigned __int64 TextCapacity() const { return HeapSize() ? HeapSize() - 1 : kInlineCapacity; }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void Append(const char* a_text, unsigned __int64 a_count);  // compared: 0x128bd80
    // Appends a_count characters of a_text; an empty run changes nothing.
    inline void AppendText(const char* a_text, unsigned __int64 a_count);
    // Appends to the text while it is in place: reports a run that does not fit, copies as much of it as
    // there is room for and ends the text. The text must not be on the heap.
    void AppendInPlace(const char* a_text, unsigned __int64 a_count)
    {
        Check128c100(this, length + a_count <= kInlineCapacity, InlineTextShared::text1acd350);
        unsigned __int64 room = TextCapacity() - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy128e660::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
    }

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText128bd80) == 0x850, "InlineText128bd80 size");
