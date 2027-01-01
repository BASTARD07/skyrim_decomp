// Source exposure: mixed (through the included headers: CrashLogger PDB names and type names of the executable; this project's unit for 0x128c7b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// BodyText128c940: GUESS(low) STANDIN
// g_bodyFormat1ad2748, Text_1ad2750, Clear, length, inlineText, heap, Format, a_format, HasHeap, Data, Function128c940, a_level, a_tag, a_arguments, writer: GUESS(low)
// HookAllocator12655f0, g_enabled_3351350, Context128c7b0, context, GetContext_12fc5f0, client, unkB571, message, WideTextFormat128f180, Write, PrefixBuffer128c7b0, prefix, g_prefixFormat_1862354, Function128d700, JsonWriter1300540, body, Function128ab20, bnet, _impl, JsonBuilder, LogMessage_128cb80, GetText: from the included headers, labelled there
#pragma once

#include "../buffers/InlineWideText1343080.h"
#include "FreeFunction_128ab20.h"
#include "FreeFunction_128c7b0.h"
#include "JsonWriter1300540.h"

#include <cstdarg>
#include <cstddef>
#include <vector>

extern const char    g_bodyFormat1ad2748[];     // data at 0x1ad2748
extern const char    Text_1ad2750[];       // data at 0x1ad2750

// The wide text of a message as bytes, in place up to a length and in a block of its own beyond that. The merged MessageBuffer128c7b0
// is the same class with room for fewer bytes in place.
struct BodyText128c940
{
    // Starts empty.
    BodyText128c940() { Clear(); }

    // Empties the text and keeps the block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Replaces the text by a formatted one. Merged as Obj128d9c0::Function128d9c0, whose class has no members.
    BodyText128c940& Format(const char* a_format, ...);  // callee at 0x128d9c0, declared only

    // Whether the text is in a block of its own.
    bool HasHeap() const { return heap.capacity() > 0; }

    // The text, where it is now.
    const char* Data() const { return HasHeap() ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;               // 000
    std::size_t                                   length;             // 018
    char                                          inlineText[0x821];  // 020
};

static_assert(sizeof(BodyText128c940) == 0x848, "BodyText128c940 size");

void Function128c940(int a_level, const char* a_tag, const wchar_t* a_format, std::va_list a_arguments);  // compared: 0x128c940
