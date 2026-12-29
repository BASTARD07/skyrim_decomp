// Source exposure: mixed (the pinned image listing; unmapped/support/Owner593320_593320.h and unmapped/support/FreeFunction_5fa930.h, labelled there: the image's RTTI, community headers, CrashLogger PDB names and sibling game code).
// Code origin: written from the pinned image listing; the steps of six handlers follow the merged units named below (same contributor, same licence line).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner591e90: STANDIN GUESS(low); the merged Owner593320 of Owner593320_593320.h with the function that hands the responses out. A class of its own, because the merged declarations of the handlers take each kind of response by a pointer type of its own, and the compared function hands them the pointer it was given.
// Function591e90, Handle586cf0, Handle586f30, Handle593320, Handle5934c0, Handle593820, Handle5936a0, Handle594300, Handle594600, accepted, a_response, a_event, a_flag, a_items, a_number, a_content: GUESS(low); placeholder names
// Handle593320, Handle5934c0, Handle593820, Handle5936a0, Handle594300, Handle594600: the steps of the functions at these addresses, compared in Owner593320_593320.cpp, Owner593320_5934c0.cpp, Owner593320_593820.cpp and Owner5936a0_5936a0.cpp
// Function594070, Function593a00, Function593c60, Function594480, Function586cf0, Function587e10, Function59bb40, Function5860a0, Function5829a0: GUESS(low); named as in the merged units that compare or call them
// Function586f30, Function5a8470, Function596cf0: GUESS(low); placeholder names
// kEvent26, kEvent2A: GUESS(low)
// Owner593320, ContentArray593320, Clear, Empty, Function585a50, IsAcceptedResult593320, kResultOk593320, kEvent25, Function587640, ModRequestResponse, ModListRequestResponse, content, items, unk38, unk50, unk58, unk70: from unmapped/support/Owner593320_593320.h, labelled there
// CollectionListRequestResponse, CopiedList_5fa200, values: from unmapped/support/FreeFunction_5fa930.h, labelled there
// BNETRequester, RequestResponse, BSPlatform, result, details: from the headers those two include, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_5fa930.h"
#include "Owner593320_593320.h"

void Function586cf0(const BSPlatform::BSUserContent& a_content);  // callee at 0x586cf0
void Function586f30(const BSPlatform::BSUserContent& a_content);  // callee at 0x586f30
void Function587e10(std::uint32_t a_event, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_items, std::uint32_t a_number);  // callee at 0x587e10

// The receivers of a response that no handler takes; each returns true when the next one is to see it as well.
bool Function5a8470(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x5a8470
bool Function596cf0(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x596cf0
bool Function59bb40(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x59bb40
bool Function5860a0(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x5860a0
bool Function5829a0(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x5829a0

// More events that the handlers report; their meaning is unknown.
constexpr std::uint32_t kEvent26 = 0x26;
constexpr std::uint32_t kEvent2A = 0x2A;

// Hands the responses to requests for user content to their handlers.
class Owner591e90 : public Owner593320
{
public:
    bool Function591e90(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // compared: 0x591e90

    bool Function594070(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x594070
    bool Function593a00(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x593a00
    bool Function593c60(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x593c60
    bool Function594480(std::uint32_t a_event, std::shared_ptr<BNETRequester::RequestResponse> a_response, bool a_flag);  // callee at 0x594480

    // Passes the content of a request that went well to Function586cf0. Returns whether the result is an accepted one.
    bool Handle586cf0(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (a_response->result == kResultOk593320) {
            Function586cf0(static_cast<const BNETRequester::ModRequestResponse&>(*a_response).content);
        }
        return accepted;
    }

    // Passes the content of a request that went well to Function586f30. Returns whether the result is an accepted one.
    bool Handle586f30(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (a_response->result == kResultOk593320) {
            Function586f30(static_cast<const BNETRequester::ModRequestResponse&>(*a_response).content);
        }
        return accepted;
    }

    // Reports the listed content as event 0x25 when the request went well. Returns whether the result is an accepted one.
    bool Handle593320(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (a_response->result == kResultOk593320) {
            const ContentArray593320& items = static_cast<const BNETRequester::ModListRequestResponse&>(*a_response).items;
            if (items.Empty()) {
                // NOTE: original gives an empty list a branch of its own, as the merged function with these steps does. The branch reports the
                // list by the same call and leaves; presumably a message about the empty list was left out of this build.
                Function587640(kEvent25, items, a_response->details.unk04, false);
                return true;
            }
            Function587640(kEvent25, items, a_response->details.unk04, false);
        }
        return accepted;
    }

    // Counts one awaited response down and, when the request went well, adds its content to unk38. When none is awaited any
    // more, reports the collected content as event 0x25 and empties the array. Returns whether the result is an accepted one.
    bool Handle5934c0(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (unk50 != 0) {
            --unk50;
        }
        if (a_response->result == kResultOk593320) {
            unk38.Function585a50(static_cast<const BNETRequester::ModRequestResponse&>(*a_response).content);
        }
        if (unk50 == 0) {
            Function587640(kEvent25, unk38, a_response->details.unk04, true);
            unk38.Clear();
        }
        return accepted;
    }

    // Counts one awaited response down and, when the request went well, adds its content to unk58. When none is awaited any
    // more, reports the collected content as event 0x26 and empties the array. Returns whether the result is an accepted one.
    bool Handle593820(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (unk70 != 0) {
            --unk70;
        }
        if (a_response->result == kResultOk593320) {
            unk58.Function585a50(static_cast<const BNETRequester::ModRequestResponse&>(*a_response).content);
        }
        if (unk70 == 0) {
            Function587640(kEvent26, unk58, a_response->details.unk04, false);
            unk58.Clear();
        }
        return accepted;
    }

    // Reports the listed content as event 0x26 when the request went well. Returns whether the result is an accepted one.
    bool Handle5936a0(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (a_response->result == kResultOk593320) {
            Function587640(kEvent26, static_cast<const BNETRequester::ModListRequestResponse&>(*a_response).items, a_response->details.unk04, false);
        }
        return accepted;
    }

    // Reports the listed content as event 0x2A, with the flag set, when the request went well. Returns whether the result is an accepted one.
    bool Handle594300(std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (a_response->result == kResultOk593320) {
            Function587640(kEvent2A, static_cast<const BNETRequester::ModListRequestResponse&>(*a_response).items, a_response->details.unk04, true);
        }
        return accepted;
    }

    // Reports the listed collections as the given event when the request went well. Returns whether the result is an accepted one.
    bool Handle594600(std::uint32_t a_event, std::shared_ptr<BNETRequester::RequestResponse> a_response)
    {
        const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
        if (a_response->result == kResultOk593320) {
            Function587e10(a_event, static_cast<const BNETRequester::CollectionListRequestResponse&>(*a_response).values, a_response->details.unk04);
        }
        return accepted;
    }
};
