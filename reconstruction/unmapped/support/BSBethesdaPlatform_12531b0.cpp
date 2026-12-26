// Source exposure: mixed (this project's unit for 0x1291880; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12531b0 BSBethesdaPlatform_12531b0::GetSessionId
#include "BSBethesdaPlatform_12531b0.h"

// Gives the identifier of the session, or one of zeros while there is none.
PlatformResult_12531b0 BSBethesdaPlatform_12531b0::GetSessionId(TargetText_12531b0& a_text)
{
    a_text.Format(g_identifierFormat1acd550, 0, 0, 0, 0, 0, 0);
    PlatformResult_12531b0 result = PlatformResult_12531b0::kDone;
    if (started) {
        if (connected) {
            FixedText_12531b0 text;
            session.GetText(text);
            a_text.Set(text.c_str(), 0);
        } else {
            result = PlatformResult_12531b0::kNotConnected;
        }
    } else {
        result = PlatformResult_12531b0::kNotStarted;
    }
    return result;
}
