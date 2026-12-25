// Source exposure: mixed (the pinned image listing; through BSUserContent.h, community declarations labelled there, of which no text stands in this file; through LocalizedText_1792af0.h and TextTarget_125ac30.h, names labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x604de0 LocalizedText_1792af0::LocalizedText_1792af0
// CI hash: 0x604de0 ??0LocalizedText_1792af0@@QEAA@PEBD0000000000@Z
// Adapted bodies: none.
#include "LocalizedText_1792af0_604de0.h"

// Keeps the file name and the title and makes the keys of three more texts.
LocalizedText_1792af0::LocalizedText_1792af0(const char* a_file, const char* a_title, const char* a_key0, const char*,
    const char*, const char* a_key3, const char*, const char*, const char* a_key6, const char*, const char*) :
    unk78(a_file),
    unk88(a_title)
{
    // guess: each text comes with one key for each of three platforms. Each block picks the key of the platform that is built,
    // here the first of its three, before it sets the text; the keys of the other two platforms are not read.
    {
        const TextTarget_125ac30 key(a_key0);
        unk00 = key;
    }
    {
        const TextTarget_125ac30 key(a_key3);
        unk28 = key;
    }
    {
        const TextTarget_125ac30 key(a_key6);
        unk50 = key;
    }
}
