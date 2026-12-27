// Source exposure: mixed (the executable's run-time type information and strings; community declarations through bsscaleform/GFxValue.h and unmapped/support/BNETRequester_5f8e60.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing over the script value of bsscaleform/GFxValue.h; Function5b2690 is the model, and Function5b2820, Function5b29b0 and Function5b2b40 repeat its body for other requests.
// Adapted bodies: Function5b2820, Function5b29b0 and Function5b2b40, after Function5b2690 of this unit.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b2690 Function5b2690
// CI hash: 0x5b2690 ?Function5b2690@@YAXAEAVGFxValue@@@Z
// 0x5b2820 Function5b2820
// CI hash: 0x5b2820 ?Function5b2820@@YAXAEAVGFxValue@@@Z
// 0x5b29b0 Function5b29b0
// CI hash: 0x5b29b0 ?Function5b29b0@@YAXAEAVGFxValue@@@Z
// 0x5b2b40 Function5b2b40
// CI hash: 0x5b2b40 ?Function5b2b40@@YAXAEAVGFxValue@@@Z
#include "FreeFunction_5b2690.h"

// Sends request 1 for the content that a_data names with its contentId, unless its subscribeSyncing is already true; subscribeSyncing is set true first.
void Function5b2690(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember("contentId", &contentId);
    a_data.GetMember("subscribeSyncing", &syncing);
    if ((contentId.type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing.type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing.boolean)) {
        a_data.SetMember("subscribeSyncing", GFxValue(true));
        BNETRequester::instance_32049c0->Function5f4380(1, GetString5b2690(contentId), &Platform5b2690::Function1254e20);
    }
}

// Sends request 2 for the content that a_data names with its contentId, unless its subscribeSyncing is already true; subscribeSyncing is set true first.
void Function5b2820(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember("contentId", &contentId);
    a_data.GetMember("subscribeSyncing", &syncing);
    if ((contentId.type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing.type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing.boolean)) {
        a_data.SetMember("subscribeSyncing", GFxValue(true));
        BNETRequester::instance_32049c0->Function5f4380(2, GetString5b2690(contentId), &Platform5b2690::Function1254f60);
    }
}

// Sends request 3 for the content that a_data names with its contentId, unless its followSyncing is already true; followSyncing is set true first.
void Function5b29b0(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember("contentId", &contentId);
    a_data.GetMember("followSyncing", &syncing);
    if ((contentId.type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing.type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing.boolean)) {
        a_data.SetMember("followSyncing", GFxValue(true));
        BNETRequester::instance_32049c0->Function5f4380(3, GetString5b2690(contentId), &Platform5b2690::Function12550a0);
    }
}

// Sends request 4 for the content that a_data names with its contentId, unless its followSyncing is already true; followSyncing is set true first.
void Function5b2b40(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember("contentId", &contentId);
    a_data.GetMember("followSyncing", &syncing);
    if ((contentId.type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing.type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing.boolean)) {
        a_data.SetMember("followSyncing", GFxValue(true));
        BNETRequester::instance_32049c0->Function5f4380(4, GetString5b2690(contentId), &Platform5b2690::Function12551e0);
    }
}
