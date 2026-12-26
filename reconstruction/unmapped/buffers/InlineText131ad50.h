// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters2.h).
// Code origin: adapted from this project's reconstruction of 0x1270740 (unmapped/buffers/InlineText1270740) and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText131ad50, Append, AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Adapted bodies: adapted from this project's reconstruction of 0x1270740 (unmapped/buffers/InlineText1270740).
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters2.h"
#include "CheckedCopy131b3e0.h"
#include "InlineTextShared.h"

// Text with room for 3 characters in place; longer text moves to a heap block.
class InlineText131ad50
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 3;

    // Appends the text and warns when there is none.
    void Append(const char* a_text, unsigned __int64 a_count);  // compared: 0x131ad50
    void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText131ad50) == 0x28, "InlineText131ad50 size");
