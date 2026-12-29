// Source exposure: mixed (the pinned image listing; type names in the pinned image, CrashLogger's function boundaries and the public Fallout 4 sibling decompilation through the included headers, which carry their own credits).
// Code origin: the step that reads the language is adapted from ConvertCollectionBase_13fde80 in unmapped/support/FreeFunction_13fd330.cpp (this project, CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14011b0 ConvertReleaseNote_14011b0
// CI hash: 0x14011b0 ?ConvertReleaseNote_14011b0@@YAXPEAXPEAVReleaseNote_1350ed0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: the step that reads the language, from ConvertCollectionBase_13fde80 (reconstruction/unmapped/support/FreeFunction_13fd330.cpp).
// StartReader, ReadFirstFields, a_reader, a_times, bools, texts, times, languages, language, json: GUESS(low) STANDIN; helpers and locals by their use
#include "FreeFunction_14011b0.h"

#include "../wrappers/Owner1447fc0.h"
#include "FreeFunction_1301ba0.h"
#include "FreeFunction_13ecab0.h"

// Gets a reader ready for the fields of a_json.
inline void StartReader(JsonReader* a_reader, void* a_json, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_reader->name = Text_1b0f900;
    a_reader->doc = a_json;
    a_reader->errState = a_state;
    a_reader->errBuf = a_message;
}

// Clears the error, gets the reader of the times ready for the caller, and reads the fields before the language. Stops at the first that cannot be read.
inline bool ReadFirstFields(void* a_json, ReleaseNote_1350ed0* a_value, JsonErrorState* a_state, JsonErrorText* a_message, JsonReader* a_times)
{
    JsonReader bools;
    StartReader(&bools, a_json, a_state, a_message);
    JsonReader texts;
    StartReader(&texts, a_json, a_state, a_message);
    StartReader(a_times, a_json, a_state, a_message);
    a_state->code = 0;
    return JsonFieldExtractors1::Wrap13ee540(&texts, Text_1af2d48, &a_value->unk000, false, false) &&
           JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af35d8, &a_value->unk048, false, false) &&
           JsonFieldExtractors1::Wrap13ee360(&texts, Text_1af35c8, &a_value->unk168, false, false) &&
           ReadBool_1447b10(&bools, Text_1b0f758, &a_value->unk1A8, false, false);
}

// Reads the fields one after another and stops at the first that cannot be read. Only the language may be missing.
void ConvertReleaseNote_14011b0(void* a_json, ReleaseNote_1350ed0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader languages;
    StartReader(&languages, a_json, a_state, a_message);
    JsonReader times;
    if (!ReadFirstFields(a_json, a_value, a_state, a_message, &times)) {
        return;
    }
    ServiceText<0x10> language;
    {
        JsonText json;
        if (FindText_13e71d0(languages.doc, Text_1a398c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &language);
            a_value->unk1C0 = static_cast<std::int32_t>(ParseLanguage_1301ba0(language.Get()));
        }
    }
    if (!Owner1447fc0::Function1447fc0(&times, Text_1b0f708, &a_value->unk1B8, false, false)) {
        return;
    }
    // NOTE: every field is read in the same way, so the original also tests the last one; the exception data of the image shows the state of that step.
    if (!Owner1447fc0::Function1447fc0(&times, Text_1b0f710, &a_value->unk1B0, false, false)) {
        return;
    }
}
