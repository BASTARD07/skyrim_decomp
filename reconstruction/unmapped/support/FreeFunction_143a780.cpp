// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143a780 ConvertEntitlement_143a780
// CI hash: 0x143a780 ?ConvertEntitlement_143a780@@YAXPEAXPEAVEntitlement_143a780@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// publishers, texts, statuses, bools, lists, part, parse: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_143a780.h"

#include "FreeFunction_1438460.h"
#include "Owner1326480_1326480.h"

// Each kind of field has a reader of its own, all with the same object, state and message.
// Reads the fields one after another and stops at the first that is needed but cannot be read. Only businessID, inGameID and
// platformIDs may be missing.
void ConvertEntitlement_143a780(void* a_json, Entitlement_143a780* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader publishers = { Text_1b171c0, a_json, a_state, a_message };
    JsonReader texts = { Text_1b171c0, a_json, a_state, a_message };
    JsonReader statuses = { Text_1b171c0, a_json, a_state, a_message };
    JsonReader bools = { Text_1b171c0, a_json, a_state, a_message };
    JsonReader lists = { Text_1b171c0, a_json, a_state, a_message };

    ConvertData_143a690(a_json, &a_value->self, Text_1b170c0, a_state, a_message);
    if (a_state->code != 0) {
        return;
    }
    void* part;
    if (FindJson_13e6bd0(a_json, Text_1b171d8, &part) == 0) {
        ConvertData_143a690(part, &a_value->category, Text_1b17028, a_state, a_message);
        if (a_state->code != 0 || !ReadObject(&publishers, Text_1b171e8, &ConvertPublisher_143b1d0, &a_value->publisher)) {
            return;
        }
        if (FindJson_13e6bd0(a_json, Text_1aed590, &part) == 0) {
            ConvertData_143a690(part, &a_value->product, Text_1b17038, a_state, a_message);
            if (a_state->code != 0) {
                return;
            }
            if (FindJson_13e6bd0(a_json, Text_1b171f8, &part) == 0) {
                ConvertData_143a690(part, &a_value->franchise, Text_1b17048, a_state, a_message);
                if (a_state->code != 0) {
                    return;
                }
                // The merged reader has a type of its own for what the parser returns, and takes the place for the status as unsigned.
                auto parse = reinterpret_cast<ParseValue142c980>(&Owner1326480::ParseStatus);
                if (!ReadText_1438d60(&texts, Text_18f48f0, &a_value->description, false, false) ||
                    !ParseField1438460(&statuses, Text_1b17208, parse, reinterpret_cast<unsigned*>(&a_value->consolidatedStatus), false) ||
                    !ReadBool_1447b10(&bools, Text_1b17180, &a_value->stackable, false, false) ||
                    !ReadBool_1447b10(&bools, Text_1b17170, &a_value->consumable, false, false) ||
                    !ReadBool_1447b10(&bools, Text_1b14cb0, &a_value->expired, false, false)) {
                    return;
                }
                ReadOptional(a_json, Text_1b17140, &DecodeText_1406b80, &a_value->businessID);
                ReadText_1438650(&texts, Text_1b17150, &a_value->inGameID, true, true);
                ReadIDs_1438050(&lists, Text_1b171b0, &ConvertID_143b160, &a_value->platformIDs, true, false);
                a_state->code = 0;
            } else {
                ReportMissing(a_state, a_message, Text_1b171c0, Text_1b171f8);
            }
        } else {
            ReportMissing(a_state, a_message, Text_1b171c0, Text_1aed590);
        }
    } else {
        ReportMissing(a_state, a_message, Text_1b171c0, Text_1b171d8);
    }
}
