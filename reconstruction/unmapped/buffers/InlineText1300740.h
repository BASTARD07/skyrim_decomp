// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from this project's reconstruction of 0x1379400 (reconstruction/unmapped/buffers/InlineText1379400.cpp) and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText1300740, InlineText1300740::Append, InlineText1300740::AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText, kInlineCapacity: GUESS(low)
// RecordUpdates: from leaves/RecordUpdates.h, labelled there
// Adapted bodies: InlineText1300740::Append and ::AppendText, adapted from 0x1379400 as above
// compared: 0x1300740
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../../leaves/RecordUpdates.h"
#include "CheckedCopy1301770.h"
#include "InlineTextShared.h"

// Check128bf80: GUESS(low)
// Logs a_message when a_ok is false.
void Check128bf80(void* a_owner, bool a_ok, const char* a_message);

// Text with room for 4095 characters in place; longer text moves to a heap block.
class InlineText1300740
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0xfff;

    void Append(const char* a_text);
    inline void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;                       // 00
    char* heapEnd;                         // 08
    char* heapCapacityEnd;                 // 10
    unsigned __int64 length;               // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText1300740) == 0x1020, "InlineText1300740 size");
