// Source exposure: mixed (the pinned image listing; through BSUserContent.h, community declarations labelled there, of which no text stands in this file; through TextTarget_125ac30.h, names labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LocalizedText_1792af0, unk00, unk28, unk50, unk78, unk88, g_localizedTexts3211bb0, a_file, a_title: GUESS(low)
// a_key0, a_key1, a_key2, a_key3, a_key4, a_key5, a_key6, a_key7, a_key8: GUESS(low)
#pragma once

#include <cstddef>

#include "BSUserContent.h"
#include "TextTarget_125ac30.h"

// guess: the texts of one add-on: its file name, its title and the keys of three more texts. The merged
// unmapped/support/Obj6050d0.h is a view of the same class.
class LocalizedText_1792af0
{
public:
    LocalizedText_1792af0() = default;
    // guess: the nine keys are one for each of three platforms for each of the three texts; this build reads the first of each three.
    LocalizedText_1792af0(const char* a_file, const char* a_title, const char* a_key0, const char* a_key1, const char* a_key2,
        const char* a_key3, const char* a_key4, const char* a_key5, const char* a_key6, const char* a_key7,
        const char* a_key8);   // compared: 0x604de0
    ~LocalizedText_1792af0();  // callee at 0x6050d0, not compared here

    TextTarget_125ac30 unk00;  // 00
    TextTarget_125ac30 unk28;  // 28
    TextTarget_125ac30 unk50;  // 50
    BSStringT_5f8e60   unk78;  // 78
    BSStringT_5f8e60   unk88;  // 88
};
static_assert(offsetof(LocalizedText_1792af0, unk78) == 0x78, "unk78 offset");
static_assert(sizeof(LocalizedText_1792af0) == 0x98, "LocalizedText_1792af0 size");

extern LocalizedText_1792af0 g_localizedTexts3211bb0[74];
