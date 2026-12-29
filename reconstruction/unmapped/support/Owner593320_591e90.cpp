// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the handlers were reconstructed in Owner593320_593320, Owner593320_5934c0, Owner593320_593820 and Owner5936a0_5936a0 and are gathered here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x591e90 Owner593320::Function591e90
// 0x593320 Owner593320::Function593320
// 0x5934c0 Owner593320::Function5934c0
// 0x593820 Owner593320::Function593820
// 0x5936a0 Owner5936a0::Function5936a0
// 0x594300 Owner5936a0::Function594300
// 0x594600 Owner5936a0::Function594600
// CI hash: 0x593320 ?Function593320@Owner593320@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x5934c0 ?Function5934c0@Owner593320@@QEAA_NV?$shared_ptr@UModRequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x593820 ?Function593820@Owner593320@@QEAA_NV?$shared_ptr@UModRequestResponse@BNETRequester@@@std@@@Z
// Owner593320::Function591e90, Owner593320::HandleContent586cf0, Owner593320::HandleContent586f30, a_response, accepted, result: GUESS(low); placeholder names
// kEvent26, kEvent2A: GUESS(low)
// Adapted bodies: none in this file; the array steps of the included headers are credited there.
#include "Owner593320_591e90.h"

// The events that the handlers report; their meaning is unknown.
constexpr std::uint32_t kEvent26 = 0x26;
constexpr std::uint32_t kEvent2A = 0x2A;

// Passes the content of a request that went well to Function586cf0. Returns whether the result is an accepted one.
inline bool Owner593320::HandleContent586cf0(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        Function586cf0(a_response->content);
    }
    return accepted;
}

// Passes the content of a request that went well to Function586f30. Returns whether the result is an accepted one.
inline bool Owner593320::HandleContent586f30(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        Function586f30(a_response->content);
    }
    return accepted;
}

// Reports the listed content as event 0x25 when the request went well. Returns whether the result is an accepted one.
bool Owner593320::Function593320(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        const BSTArray_5f8e60<Content_5fbd30>& items = a_response->items;
        if (items.size < 1) {
            // NOTE: original reports an empty list with the same call as any other and returns at once; one call for both does not match
            Function587640(kEvent25, items, a_response->details.unk04, false);
            return true;
        }
        Function587640(kEvent25, items, a_response->details.unk04, false);
    }
    return accepted;
}

// Counts one awaited response down and, when the request went well, adds its content to unk38. When none is awaited any
// more, reports the collected content as event 0x25 and empties the array. Returns whether the result is an accepted one.
bool Owner593320::Function5934c0(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (unk50 != 0) {
        --unk50;
    }
    if (a_response->result == kResultOk593320) {
        unk38.Function585a50(a_response->content);
    }
    if (unk50 == 0) {
        Function587640(kEvent25, unk38, a_response->details.unk04, true);
        unk38.Clear();
    }
    return accepted;
}

// Counts one awaited response down and, when the request went well, adds its content to unk58. When none is awaited any
// more, reports the collected content as event 0x26 and empties the array. Returns whether the result is an accepted one.
bool Owner593320::Function593820(std::shared_ptr<BNETRequester::ModRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (unk70 != 0) {
        --unk70;
    }
    if (a_response->result == kResultOk593320) {
        unk58.Function585a50(a_response->content);
    }
    if (unk70 == 0) {
        Function587640(kEvent26, unk58, a_response->details.unk04, false);
        unk58.Clear();
    }
    return accepted;
}

// Reports the listed content as event 0x26 when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function5936a0(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587640(kEvent26, a_response->items, a_response->details.unk04, false);
    }
    return accepted;
}

// Reports the listed content as event 0x2A, with the flag set, when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function594300(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587640(kEvent2A, a_response->items, a_response->details.unk04, true);
    }
    return accepted;
}

// Reports the listed collections as the given event when the request went well. Returns whether the
// result is an accepted one.
bool Owner5936a0::Function594600(std::uint32_t a_event, std::shared_ptr<BNETRequester::CollectionListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult5936a0(a_response->result);
    if (a_response->result == kResultOk5936a0) {
        Function587e10(a_event, a_response->values, a_response->details.unk04);
    }
    return accepted;
}

// Hands a response to the handler of its kind of request. Returns what the handler says; a kind without a case of its
// own goes to five further receivers in turn while each one returns true.
// NOTE: original hands the response to the handlers as their own kind of shared_ptr, read from the same two pointers.
bool Owner593320::Function591e90(std::shared_ptr<BNETRequester::RequestResponse> a_response)
{
    bool result;
    switch (a_response->unk00) {
    case 1:
        result = HandleContent586cf0(As591e90<BNETRequester::ModRequestResponse>(a_response));
        break;
    case 16:
        result = HandleContent586f30(As591e90<BNETRequester::ModRequestResponse>(a_response));
        break;
    case 2:
        result = Function593320(As591e90<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 3:
        result = Function594480(0x28, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 4:
        result = Function594070(As591e90<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 5:
        result = Function594300(As591e90<BNETRequester::ModListRequestResponse>(a_response));
        result |= Function594070(As591e90<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 17:
        result = Function5934c0(As591e90<BNETRequester::ModRequestResponse>(a_response));
        break;
    case 6:
        result = Function5936a0(As591e90<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 18:
        result = Function593820(As591e90<BNETRequester::ModRequestResponse>(a_response));
        break;
    case 7:
        result = Function594480(0x27, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 8:
        result = Function593a00(As591e90<BNETRequester::ModRequestResponse>(a_response));
        break;
    case 9:
        result = Function594480(0x2C, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 11:
        result = Function594480(0x2E, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 10:
        result = Function594480(0x2D, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 12:
        result = Function594600(0x37, As591e90<BNETRequester::CollectionListRequestResponse>(a_response));
        break;
    case 13:
        result = Function594480(0x2F, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 14:
        result = Function594480(0x30, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 15:
        result = Function594480(0x31, As591e90<BNETRequester::ModListRequestResponse>(a_response), true);
        break;
    case 19:
        result = Function594480(0x33, As591e90<BNETRequester::ModListRequestResponse>(a_response), false);
        break;
    case 20:
        result = Function593c60(As591e90<BNETRequester::ModListRequestResponse>(a_response));
        break;
    default:
        result = Function5a8470(a_response);
        if (result == true) {
            result = Function596cf0(a_response);
        }
        if (result == true) {
            result = Function59bb40(As591e90<Event_59bb40>(a_response));
        }
        if (result == true) {
            result = Function5860a0(As591e90<Event5860a0>(a_response));
        }
        if (result == true) {
            result = Function5829a0(As591e90<Message_5829a0>(a_response));
        }
        break;
    }
    return result;
}
