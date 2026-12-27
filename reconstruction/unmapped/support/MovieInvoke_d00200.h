// Source exposure: mixed (the pinned image listing and the sources labelled in the included merged headers).
// Code origin: call dispatch follows thirdparty/scaleform/GFxMovieRoot.cpp (Invoke and InvokeArgs), string handling reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// MovieInvoke_d00200, ResultStrings_d00200, StringArray_d00200, TargetTable_d00200: GUESS(low) STANDIN; movie view, cached return values and method targets
// InvokeString, InvokeStringArgs, FindTarget, CallTarget, CallSprite, NextResult, Assign, Resize, data, size, capacity, defaultValue, strings, count, timeline, results, targets, unk00, unk60, unk24B0: GUESS(low); call and resize roles per the merged movie root and FreeFunction_d007c0.cpp
// a_name, a_format, a_args, a_value, index, text, args, result, target, ok, entry, node: GUESS(low)
// GFxMovieRoot_d51eb0Sprite, GFxMovieRoot_d4b2e0Target, Value_d6c910, StrNode_d6c910, StrPtr_d6c910: from the included merged headers
#pragma once

#include "../../thirdparty/scaleform/GFxMovieRoot_d51eb0.h"
#include "FreeFunction_d6c910.h"

#include <cstdarg>

struct StringArray_d00200
{
    void Resize(std::size_t);  // callee at 0xd007c0

    StrPtr_d6c910* data;        // 00
    std::size_t size;           // 08
    std::size_t capacity;       // 10
    StrPtr_d6c910 defaultValue; // 18
};

struct ResultStrings_d00200
{
    std::uint8_t unk00[0x10];   // 00
    StringArray_d00200 strings; // 10
    std::uint32_t count;        // 30
};

struct TargetTable_d00200;

class MovieInvoke_d00200
{
public:
    const char* InvokeString(const char* a_name, const char* a_format, ...);
    const char* InvokeStringArgs(const char* a_name, const char* a_format, std::va_list a_args);

    GFxMovieRoot_d4b2e0Target* FindTarget(const char*);  // callee at 0xd50f80
    bool CallTarget(const char*, GFxMovieRoot_d4b2e0Target*, Value_d6c910*, const char*, std::va_list);  // callee at 0xd4b2e0

    // Allocate the next string slot, growing the array when full.
    unsigned NextResult()
    {
        const unsigned index = results->count++;
        if (results->strings.size < results->count) {
            results->strings.Resize(results->count < 1 ? 1 : results->count);
        }
        return index;
    }

    // Acquire the new node before dropping the slot's old reference.
    static void Assign(StrPtr_d6c910& entry, const StrPtr_d6c910& text)
    {
        StrNode_d6c910* node = text.node;
        ++node->refCount;
        entry.node->DecRef();
        entry.node = node;
    }

    std::uint8_t unk00[0x58];               // 0000
    GFxMovieRoot_d51eb0Sprite* timeline;    // 0058
    std::uint8_t unk60[0x2448];             // 0060
    ResultStrings_d00200* results;          // 24A8
    std::uint8_t unk24B0[0x20];            // 24B0
    TargetTable_d00200* targets;           // 24D0
};

bool CallSprite(GFxMovieRoot_d51eb0Sprite*, const char*, Value_d6c910*, const char*, std::va_list);  // callee at 0xd62fb0
