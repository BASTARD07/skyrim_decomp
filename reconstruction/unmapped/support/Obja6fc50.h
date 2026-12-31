// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obja6fc50, Functiona6fc50, Valuea6fc50, IsNull, Empty, Member, Text, ReadText: STANDIN GUESS(low)
// g_catalogKey_19b3e78: GUESS(low); as in FreeFunction_a6efd0.h
// g_versionKey19b3de0, g_threshold19b3e74, root, catalog, version, text, parts, unk00: GUESS(low)
// BSString, TextList1285a60, SplitText_a70300, g_separators_17f5da0: labelled in the shared headers
#pragma once
#include "TextList1285a60.h"
#include "bscore/BSString_60b4f0.h"
#include <cstdlib>

extern const char g_catalogKey_19b3e78[];
extern const char g_versionKey19b3de0[];
extern const char g_threshold19b3e74[];

// Opaque storage for one catalog value. The size is inferred. See also JsonValue_a6efd0.
struct Valuea6fc50
{
    Valuea6fc50(const Valuea6fc50&);  // 0xa7bad0
    ~Valuea6fc50();  // 0xa7cbd0
    bool IsNull() const;  // 0xa876a0
    bool Empty() const;  // 0xa84090
    const Valuea6fc50& Member(const char*) const;  // 0xa7d8b0
    const char* Text() const;  // 0xa801c0

    std::uint64_t unk00[5];
};

struct Obja6fc50
{
    // Use the same fallback as the split components.
    static const char* ReadText(const BSString& text)
    {
        // literal: OBSERVED; empty string
        return text.data ? text.data : "";
    }

    bool Functiona6fc50(const Valuea6fc50& root);
};
