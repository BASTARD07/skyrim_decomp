// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the executable's run-time type information and strings; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5b3080 Function5b3080
// CI hash: 0x5b3080 ?Function5b3080@@YAXAEAVGFxValue@@@Z
// Adapted bodies: none
// IsTrue, a_value, kDownload, subscribed, syncing, progress, contentId: GUESS(low); the last four after the member names in the strings
#include "FreeFunction_5b3080.h"

namespace
{
constexpr std::uint32_t kDownload = 7;  // guess: the kind of request that Function572d50 makes

inline bool IsTrue(const GFxValue& a_value)
{
    return (a_value._type & GFxValue::kTypeMask) == GFxValue::kBoolean && a_value._value.boolean;
}
}  // namespace

// Goes on with the entry of a piece of content. Does nothing while the entry waits for a subscription or has a download
// progress. A subscribed one is requested, with a progress of zero when that worked; for any other Function5b2690 is called.
void Function5b3080(GFxValue& a_entry)
{
    GFxValue subscribed;
    GFxValue syncing;
    GFxValue progress;
    a_entry.GetMember(g_string18f4878, &subscribed);
    a_entry.GetMember(g_string18f4810, &syncing);
    a_entry.GetMember(g_string18f4888, &progress);
    if (!IsTrue(syncing) && (progress._type & GFxValue::kTypeMask) != GFxValue::kNumber) {
        // the target tests syncing a second time here, although the condition above already covers it
        if (IsTrue(subscribed) && !IsTrue(syncing)) {
            GFxValue contentId;
            a_entry.GetMember(g_string18eee40, &contentId);  // nothing reads it
            if (g_contentMenu3211220.Function572d50(a_entry, kDownload, g_string3211208.c_str())) {
                a_entry.SetMember(g_string18f4888, GFxValue(0.0));
                ++g_downloadCount3211194;
            }
        } else {
            Function5b2690(a_entry);
        }
    }
}
