// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h; names from unmapped/buffers/InlineText13fc410.h, InlineTextShared.h, CheckedCopy1406000.h and CheckedCopy1296c70.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x13fc410 (unmapped/buffers/InlineText13fc410); what differs is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AppendText, Append and the warning macro, from unmapped/buffers/InlineText13fc410.cpp (this project, CC0-1.0)
// InlineText1293ef0, operator=, Data, Size, Clear, Append, AppendText, a_other, a_text, a_count, a_message, INLINETEXT_WARN, heapSize, oldLength, newLength, used, capacity, free, room: GUESS(low)
// InlineText13fc410, heapBegin, heapEnd, heapCapacityEnd, inlineText, length, kInlineCapacity, InlineTextShared, Reserve1268070, text1acd350: from unmapped/buffers/InlineText13fc410.h and InlineTextShared.h, labelled there
// gLogChannel_20d5024, Text_1acd328, Text_1acd380, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12586a0, LogSinkEn_128c1a0, LogSink_12586e0, GuardedLogEmitters1, Wrap1271e50: from unmapped/wrappers/NullCheckedLogForwarders.h and GuardedLogEmitters1.h, labelled there
// CheckedCopy1296c70, CheckedCopy1406000, Copy: from unmapped/buffers/CheckedCopy1296c70.h and CheckedCopy1406000.h, labelled there
#pragma once

#include "InlineText13fc410.h"
#include "CheckedCopy1296c70.h"

// The text holder of InlineText13fc410 with the assignment from another holder. Append and AppendText do the same as there, but
// this holder copies its characters through CheckedCopy1296c70, the other one through CheckedCopy1406000.
class InlineText1293ef0 : public InlineText13fc410
{
public:
    InlineText1293ef0& operator=(const InlineText1293ef0& a_other);  // compared: 0x1293ef0

    // Gives the first character.
    const char*      Data() const { return heapCapacityEnd != heapBegin ? heapBegin : inlineText; }
    // Gives the number of characters.
    unsigned __int64 Size() const { return length; }

    // Empties the holder; the heap block stays.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    // Appends a_count characters; a count without a text is reported.
    void Append(const char* a_text, unsigned __int64 a_count);
    // Appends a_count characters of a_text; an empty run changes nothing.
    void AppendText(const char* a_text, unsigned __int64 a_count);
};
