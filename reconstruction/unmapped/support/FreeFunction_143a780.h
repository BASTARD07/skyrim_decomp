// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertEntitlement_143a780: OBSERVED; the messages that the function writes carry the name ConvertEntitlement; the address keeps it apart from others of that name
// ReadObject, object, ConvertPublisher_143b1d0, IDConverter_1438050, ReadIDs_1438050, ConvertID_143b160, DecodeText_1406b80, ReadText_1438d60, ReadText_1438650: GUESS(low)
// a_json, a_value, a_state, a_message, a_reader, a_key, a_part, a_convert, a_list, a_node, a_text, a_quietErr, a_quietMissing: GUESS(low)
// Text_1b171c0, Text_1b170c0, Text_1b171d8, Text_1b17028, Text_1b171e8, Text_1aed590, Text_1b17038, Text_1b171f8, Text_1b17048, Text_18f48f0, Text_1b17208, Text_1b17180, Text_1b17170, Text_1b14cb0, Text_1b17140, Text_1b17150, Text_1b171b0: GUESS(low)
// Entitlement_143a780, NamedPart_143a690, InlineList, InlineText, FixedText, JsonReader, JsonErrorState, JsonErrorText, JsonFieldExtractors1JsonNode: from the included headers, labelled there
#pragma once

#include "FreeFunction_143a690.h"

// Reads the object at a key with the converter of its type. The instance for NamedPart_143a690 is the function at 0x1438350, which the
// merged JsonCallbackExtractors.cpp has as Wrap1438350, with reader types of its own.
// guess: the original had the body in sight here as well, since ConvertEntitlement_143a780 puts a text where its reader was.
template <class T>
// noinline: own body at 0x1438350; the image calls it out of line.
__declspec(noinline) bool ReadObject(JsonReader* a_reader, const char* a_key, void (*a_convert)(void* a_json, T* a_value, JsonErrorState* a_state, JsonErrorText* a_message), T* a_value)
{
    void* object;
    if (FindJson_13e6bd0(a_reader->doc, a_key, &object) == 0) {
        a_convert(object, a_value, a_reader->errState, a_reader->errBuf);
        return a_reader->errState->code == 0;
    }
    ReportMissing(a_reader->errState, a_reader->errBuf, a_reader->name, a_key);
    return false;
}

// Fills in a part whose number has the key of a publisher. The merged Obj143b1d0.h gives it other types.
void ConvertPublisher_143b1d0(void* a_json, NamedPart_143a690* a_part, JsonErrorState* a_state, JsonErrorText* a_message);  // address taken: 0x143b1d0

// Fills a list of numbers in from a JSON array, one item at a time. The merged FreeFunction_13e8880.h and Obj143b160.h give the two
// functions other types.
using IDConverter_1438050 = void (*)(void* a_json, std::int64_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadIDs_1438050(JsonReader* a_reader, const char* a_key, IDConverter_1438050 a_convert, InlineList<std::int64_t, 10>* a_list, bool a_quietErr, bool a_quietMissing);  // callee at 0x1438050
void ConvertID_143b160(void* a_json, std::int64_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // address taken: 0x143b160

// Copies a JSON text. The merged JsonFieldExtractors1.h declares the same function as JsonDecode_1406b80, a C function that would not throw.
void DecodeText_1406b80(JsonFieldExtractors1JsonNode* a_node, void* a_text);  // callee at 0x1406b80

// Each of these reads a text into an object with another room in place.
bool ReadText_1438d60(JsonReader* a_reader, const char* a_key, InlineText<char, 0xC8>* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1438d60
bool ReadText_1438650(JsonReader* a_reader, const char* a_key, FixedText<0x100>* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1438650

extern const char Text_1b171c0[];  // the name of the function, for its messages
extern const char Text_1b170c0[];  // the key of the entitlement's own id
extern const char Text_1b171d8[];  // the key of category
extern const char Text_1b17028[];  // the key of the id of a category
extern const char Text_1b171e8[];  // the key of publisher
extern const char Text_1aed590[];  // the key of product
extern const char Text_1b17038[];  // the key of the id of a product
extern const char Text_1b171f8[];  // the key of franchise
extern const char Text_1b17048[];  // the key of the id of a franchise
extern const char Text_18f48f0[];  // the key of description
extern const char Text_1b17208[];  // the key of consolidatedStatus
extern const char Text_1b17180[];  // the key of stackable
extern const char Text_1b17170[];  // the key of consumable
extern const char Text_1b14cb0[];  // the key of expired
extern const char Text_1b17140[];  // the key of businessID
extern const char Text_1b17150[];  // the key of inGameID
extern const char Text_1b171b0[];  // the key of platformIDs

// Fills an entitlement in from a JSON object.
void ConvertEntitlement_143a780(void* a_json, Entitlement_143a780* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x143a780
