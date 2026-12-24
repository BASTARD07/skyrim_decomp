// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fd100 ConvertBinarySlotInfo_13fd100
// CI hash: 0x13fd100 ?ConvertBinarySlotInfo_13fd100@@YAXPEAXPEAVBinarySlotInfo_13fd100@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// ReadRequired: GUESS(low) STANDIN; a guess that the original has such a helper
// Adapted bodies: the readers and the checked calls, from ConvertPurchasePreviewResult_1407490 (reconstruction/unmapped/support/FreeFunction_1407490.cpp).
#include "FreeFunction_13fd100.h"

// Reads the name of the slot and the fields that have to be there, with a reader of its own for the texts. Returns false
// when that stops at an error, or when there is no name.
// guess: a helper; its reader and the text that is read later share their place on the stack.
inline bool ReadRequired(JsonReader* a_times, JsonReader* a_numbers, void* a_json, BinarySlotInfo_13fd100* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b0fa20, a_json, a_state, a_message };
    const JsonDocument* slot = static_cast<JsonDocument*>(a_json);
    const std::size_t nameLength = slot->nameLength;
    if (nameLength == 0) {
        return false;
    }
    a_value->slotName.Set(slot->name, nameLength);
    return ReadUnsigned_1448b90(a_numbers, Text_1842b6c, &a_value->size, false, false) &&
        JsonFieldExtractors1::Wrap13ee720(&texts, Text_1b0fa38, &a_value->etag, false, false) &&
        ReadTime_1447fc0(a_times, Text_1b0f708, &a_value->createTime, false, false);
}

// Reads the fields one after another and stops at the first that cannot be read. A field that is
// read with ReadOptional may be missing. An object without a key leaves a_value as it is.
void ConvertBinarySlotInfo_13fd100(void* a_json, BinarySlotInfo_13fd100* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader times = { Text_1b0fa20, a_json, a_state, a_message };
    JsonReader numbers = { Text_1b0fa20, a_json, a_state, a_message };
    if (!ReadRequired(&times, &numbers, a_json, a_value, a_state, a_message)) {
        return;
    }
    ReadOptional(a_json, Text_1afcda8, &JsonDecode_137f030, &a_value->downloadURL);
}
