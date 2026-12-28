// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: adapted from this project's reconstruction of 0x13fc410 (unmapped/buffers/InlineText13fc410); what differs is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AppendText, Append and the warning macro, from unmapped/buffers/InlineText13fc410.cpp (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1293ef0 InlineText1293ef0::operator=
// CI hash: 0x1293ef0 ??4InlineText1293ef0@@QEAAAEAV0@AEBV0@@Z
#include "InlineText1293ef0.h"

// Logs one warning line through the console and the log sink, unless the channel filters it out.
// A macro, so that each place that reports writes the warning out itself.
#define INLINETEXT_WARN(a_message)                                                          \
    do {                                                                                    \
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) { \
                LogConsole_12586a0(3, Text_1acd380, a_message);                             \
            }                                                                               \
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {                                \
                LogSink_12586e0(3, Text_1acd380, a_message);                                \
            }                                                                               \
        }                                                                                   \
    } while (0)

// Appends a_count characters of a_text; an empty run changes nothing.
inline void InlineText1293ef0::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        // Reports a new length that does not fit, as InlineText13fc410 does.
        GuardedLogEmitters1::Wrap1271e50(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        const unsigned __int64 capacity = used ? used - 1 : kInlineCapacity;
        const unsigned __int64 free = capacity - length;
        const unsigned __int64 room = a_count < free ? a_count : free;
        CheckedCopy1296c70::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        CheckedCopy1296c70::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy1296c70::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}

// Appends a_count characters; a count without a text is reported.
inline void InlineText1293ef0::Append(const char* a_text, unsigned __int64 a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return;
    }
    if (a_count) {
        INLINETEXT_WARN(Text_1acd328);
    }
}

// Replaces the content with that of a_other.
InlineText1293ef0& InlineText1293ef0::operator=(const InlineText1293ef0& a_other)
{
    Clear();
    Append(a_other.Data(), a_other.Size());
    return *this;
}
