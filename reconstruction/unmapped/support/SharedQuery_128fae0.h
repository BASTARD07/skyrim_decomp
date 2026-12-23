// Source exposure: mixed (the pinned image listing; through FreeFunction_1308e90.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedQuery_128fae0, Run, Find, Read, source: GUESS(low); a time of the signed-in account, read through a shared pointer
// AccountOwner1308620, Time1308620, GetCreated, GetUpdated: from the included header, labelled there
#pragma once

#include <memory>

#include "AccountOwner1308620.h"

// No data members: partial view of SharedQuery_128fae0.
class SharedQuery_128fae0
{
public:
    static std::shared_ptr<AccountOwner1308620> Find();  // callee at 0x1306f00

    // The time that the getter reads, or zero when there is no account.
    template <Time1308620 (AccountOwner1308620::*Read)()>
    static Time1308620 Run();
};
