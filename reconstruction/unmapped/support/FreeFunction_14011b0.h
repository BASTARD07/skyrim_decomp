// Source exposure: mixed (the pinned image listing; type names in the pinned image, CrashLogger's function boundaries and the public Fallout 4 sibling decompilation through the included headers, which carry their own credits).
// Code origin: the step that reads the language is adapted from ConvertCollectionBase_13fde80 in unmapped/support/FreeFunction_13fd330.cpp (this project, CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertReleaseNote_14011b0: OBSERVED; the messages that the function writes carry its name
// a_json, a_value, a_state, a_message, Text_1b0f900, Text_1af2d48, Text_1af35d8, Text_1af35c8, Text_1b0f758, Text_1a398c0, Text_1b0f708, Text_1b0f710: GUESS(low); the texts are named by address
// ReleaseNote_1350ed0, JsonErrorState, JsonErrorText: GUESS(low) STANDIN; from unmapped/support/CreateReleaseNotesRequest_13515b0.h and unmapped/support/JsonText.h, labelled there
// Adapted bodies: the step that reads the language, from ConvertCollectionBase_13fde80 (reconstruction/unmapped/support/FreeFunction_13fd330.cpp).
#pragma once

#include "CreateReleaseNotesRequest_13515b0.h"
#include "JsonText.h"

extern "C" {
extern const char Text_1b0f900[];  // the name of the function, for its messages
extern const char Text_1af2d48[];  // the key of unk000
extern const char Text_1af35d8[];  // the key of unk048
extern const char Text_1af35c8[];  // the key of unk168
extern const char Text_1b0f758[];  // the key of unk1A8
extern const char Text_1a398c0[];  // the key of unk1C0
extern const char Text_1b0f708[];  // the key of unk1B8
extern const char Text_1b0f710[];  // the key of unk1B0
}

// Fills a_value in from a JSON object. The merged FreeFunction_14013a0.h declares the same function as ConvertEntry14011b0, with
// the list that the note is added to in the place of the note.
void ConvertReleaseNote_14011b0(void* a_json, ReleaseNote_1350ed0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14011b0
