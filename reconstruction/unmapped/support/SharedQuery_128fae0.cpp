// Source exposure: mixed (the pinned image listing; through FreeFunction_1308e90.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Adapted bodies: none.
#include "SharedQuery_128fae0.h"

// Finds the account and reads one of its times.
template <Time1308620 (AccountOwner1308620::*Read)()>
Time1308620 SharedQuery_128fae0::Run()
{
    std::shared_ptr<AccountOwner1308620> source = Find();
    if (!source) {
        return Time1308620();
    }
    return (source.get()->*Read)();
}

template Time1308620 SharedQuery_128fae0::Run<&AccountOwner1308620::GetCreated>();
template Time1308620 SharedQuery_128fae0::Run<&AccountOwner1308620::GetUpdated>();
