// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names).
// Code origin: written from the pinned image listing, after unmapped/support/Owner593320_593320 of pull request 4494 at d533b974b4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x594480 Owner5936a0::Function594480
// CI hash: 0x594480 ?Function594480@Owner5936a0@@QEAA_NIV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@_N@Z
// accepted: GUESS(low)
// Adapted bodies: IsAcceptedResult5936a0 and the report function here, from IsAcceptedResult593320 and Owner593320::Function593320 of unmapped/support/Owner593320_593320 (pull request 4494 at d533b974b4, same contributor, MIT); the merged unmapped/support/FreeFunction_591b80 (CC0-1.0) tests the same numbers with the opposite answer.
#include "Owner5936a0_5936a0.h"

// Reports the listed content as the given event with the given flag when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function594480(std::uint32_t a_event, std::shared_ptr<BNETRequester::ModListRequestResponse> a_response, bool a_flag)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587640(a_event, a_response->items, a_response->details.unk04, a_flag);
    }
    return accepted;
}

