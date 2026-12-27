// Source exposure: mixed (the pinned image listing and the sources labelled in the included merged headers).
// Code origin: call dispatch follows thirdparty/scaleform/GFxMovieRoot.cpp (Invoke and InvokeArgs), string handling reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd00200 MovieInvoke_d00200::InvokeString
// CI hash: 0xd00200 ?InvokeString@MovieInvoke_d00200@@QEAAPEBDPEBD0ZZ
// 0xd005b0 MovieInvoke_d00200::InvokeStringArgs
// CI hash: 0xd005b0 ?InvokeStringArgs@MovieInvoke_d00200@@QEAAPEBDPEBD0PEAD@Z
#include "MovieInvoke_d00200.h"

// Invoke a formatted method and return the result as a movie-owned string.
const char* MovieInvoke_d00200::InvokeString(const char* a_name, const char* a_format, ...)
{
    if (!timeline) {
        return nullptr;
    }

    std::va_list args;
    va_start(args, a_format);
    Value_d6c910 result;
    bool ok;
    GFxMovieRoot_d4b2e0Target* target = targets ? FindTarget(a_name) : nullptr;
    if (target) {
        ok = CallTarget(a_name, target, &result, a_format, args);
    } else {
        ok = CallSprite(timeline, a_name, &result, a_format, args);
    }
    va_end(args);
    if (!ok) {
        return nullptr;
    }
    results->count = 0;
    const unsigned index = NextResult();
    {
        StrPtr_d6c910 text = result.ToString(timeline->GetEnvironment(), -1, false);
        Assign(results->strings.data[index], text);
    }
    return results->strings.data[index].node->str;
}

// Use an existing argument list for the same script call.
const char* MovieInvoke_d00200::InvokeStringArgs(const char* a_name, const char* a_format, std::va_list a_args)
{
    if (timeline) {
        Value_d6c910 result;
        bool ok;
        GFxMovieRoot_d4b2e0Target* target = targets ? FindTarget(a_name) : nullptr;
        if (target) {
            ok = CallTarget(a_name, target, &result, a_format, a_args);
        } else {
            ok = CallSprite(timeline, a_name, &result, a_format, a_args);
        }
        if (!ok) {
            return nullptr;
        }
        results->count = 0;
        const unsigned index = NextResult();
        {
            StrPtr_d6c910 text = result.ToString(timeline->GetEnvironment(), -1, false);
            Assign(results->strings.data[index], text);
        }
        return results->strings.data[index].node->str;
    }
    return nullptr;
}
