// Source exposure: mixed (this project's unit unmapped/buffers/InlineText126ba90; the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h; declarations from reconstruction/unmapped/buffers/CheckedCopy1446760.h, reconstruction/unmapped/buffers/HookedText_1268750.h, reconstruction/unmapped/buffers/InlineTextShared.h, reconstruction/bssystem/Owner128c340.h, reconstruction/unmapped/support/FreeFunction_128c1a0.h, reconstruction/unmapped/support/FreeFunction_128c360.h, reconstruction/unmapped/support/FreeFunction_128c380.h, reconstruction/unmapped/support/Obj12586a0.h, reconstruction/unmapped/support/Obj12586e0.h, reconstruction/unmapped/wrappers/GuardedLogEmitters1.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.h, labelled there).
// Code origin: adapted in part: the constructor and the members follow HookedText of this author's own header unmapped/buffers/HookedText_1268750.h, included here (the unit that compares 0x1268750 is not published yet), and the append helpers are from the merged unmapped/buffers/InlineText13fc280.cpp. The unit is otherwise a copy of this project's unit unmapped/buffers/InlineText126ba90 (0x126ba90); changed: the class and constant names are placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// InlineText1446420, Free, Append, AppendText, LogNullText, kInlineCapacity, kWarning, heap, length, inlineText, a_text, a_count: GUESS(low) STANDIN
// HookAllocator1268750: from the included header, labelled there
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// CheckedCopy1446760, Copy: from unmapped/buffers/CheckedCopy1446760.h, labelled there
// InlineTextShared, Reserve1268070, text1acd350: from unmapped/buffers/InlineTextShared.h, labelled there
// Function128c340, Owner128c340: from bssystem/Owner128c340.h, labelled there
// Function128c1a0: from unmapped/support/FreeFunction_128c1a0.h, labelled there
// Function128c360: from unmapped/support/FreeFunction_128c360.h, labelled there
// Function128c380: from unmapped/support/FreeFunction_128c380.h, labelled there
// Function12586a0, Obj12586a0: from unmapped/support/Obj12586a0.h, labelled there
// Function12586e0, Obj12586e0: from unmapped/support/Obj12586e0.h, labelled there
// GuardedLogEmitters1, Text_1acd380, Wrap1271d50, gLogChannel_20d5024: from unmapped/wrappers/GuardedLogEmitters1.h, labelled there
// Text_1acd328: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// blockSize, copied, heapSize, left, newLength, oldLength: GUESS(low); names chosen here
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "unmapped/buffers/CheckedCopy1446760.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineTextShared.h"
#include "unmapped/wrappers/GuardedLogEmitters1.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"
#include "bssystem/Owner128c340.h"
#include "unmapped/support/FreeFunction_128c1a0.h"
#include "unmapped/support/FreeFunction_128c360.h"
#include "unmapped/support/FreeFunction_128c380.h"
#include "unmapped/support/Obj12586a0.h"
#include "unmapped/support/Obj12586e0.h"

// Text with room for 5999 characters in place; longer text moves to the heap block.
// The merged the merged unit and the InlineText template of ServiceRequest.h are built the same way, but with a
// shorter inline room, and neither has an append that can be used from another file.
class InlineText1446420
{
public:
    static constexpr std::size_t kInlineCapacity = 0x176f;

    InlineText1446420(const char* a_text, std::size_t a_count);  // compared: 0x1446420

    // Returns how many more characters fit where the text is now.
    std::size_t Free() const
    {
        const std::size_t blockSize = heap.capacity();
        const std::size_t capacity = blockSize > 0 ? blockSize - 1 : kInlineCapacity;
        return capacity - length;
    }

    // Appends a_count characters of a_text; a null text is reported in the log unless a_count is zero.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
        } else if (a_count) {
            LogNullText();
        }
    }

    std::vector<char, HookAllocator1268750<char>> heap;                             // 00
    std::size_t                                   length;                           // 18
    char                                          inlineText[kInlineCapacity + 1];  // 20

private:
    // Logs one warning line through the console and the log sink, unless the channel filters it out.
    static void LogNullText()
    {
        constexpr int kWarning = 3;

        if (!Function128c360(gLogChannel_20d5024, kWarning)) {
            if (Function128c380() &&
                static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
            }
        }
    }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t newLength = length + a_count;
        const std::size_t heapSize = heap.capacity();
        const std::size_t oldLength = length;
        if (heapSize == 0 && newLength <= kInlineCapacity) {
            GuardedLogEmitters1::Wrap1271d50(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
            const std::size_t left = Free();
            const std::size_t copied = a_count < left ? a_count : left;
            CheckedCopy1446760::Copy(inlineText + length, copied, a_text, copied);
            length += copied;
            inlineText[length] = 0;
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        if (heapSize == 0) {
            CheckedCopy1446760::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy1446760::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap.data()[newLength] = 0;
        length = newLength;
    }
};

static_assert(sizeof(InlineText1446420) == 0x1790, "InlineText1446420 size");
