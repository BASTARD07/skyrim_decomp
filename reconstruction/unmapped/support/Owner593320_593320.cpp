// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit; unmapped/support/Owner593320_591e90.h, labelled there).
// Code origin: written from the pinned image listing; the array steps follow the merged bscore/BSTArray_ce0cb0.h (element loop, release) and bscore/BSTArray_3aa130.h (append step and its functor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x591e90 Owner591e90::Function591e90
// 0x593320 Owner593320::Function593320
// 0x594070 Owner593320::Function594070
// CI hash: 0x591e90 ?Function591e90@Owner591e90@@QEAA_NV?$shared_ptr@URequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x593320 ?Function593320@Owner593320@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// CI hash: 0x594070 ?Function594070@Owner593320@@QEAA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// accepted, items, content, kept, i, kEvent29: GUESS(low)
// Owner591e90::Function591e90, a_response, handled: GUESS(low); placeholder names
// Handle586cf0, Handle586f30, Handle5934c0, Handle593820, Handle5936a0, Handle594300, Handle594600, ResponseAs, Function5829a0, Function5860a0, Function593c60, Function594480, Function596cf0, Function59bb40, Function5a8470: from unmapped/support/Owner593320_591e90.h, labelled there
// CrashLogger's size for 0x591e90 counts the code only. The compared size also has the jump tables behind the code: one of the function itself
// and those of the handlers it contains.
// TextOrEmpty593320, a_text: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: ContentArray593320::Clear from BSTArray_ce0cb0::~BSTArray_ce0cb0 in the merged bscore/BSTArray_ce0cb0.h, shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT); ContentArray593320::Add and AllocatorFunctor593320 from BSTArray::Add and BSTArrayAllocatorFunctor in the merged bscore/BSTArray_3aa130.h, after fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#include "Owner593320_593320.h"
#include "Owner593320_591e90.h"

// The event that Function594070 reports; its meaning is unknown.
constexpr std::uint32_t kEvent29 = 0x29;

// The characters of a string, or the empty text when it has none.
inline const char* TextOrEmpty593320(const BSStringT_5f8e60& a_text)
{
    return a_text._data ? a_text._data : "";
}

// Hands a response to the handler of its kind of request. Returns what the handler says; a kind without a case of its
// own goes to five further receivers in turn while each one returns true.
bool Owner591e90::Function591e90(std::shared_ptr<BNETRequester::RequestResponse> a_response)
{
    bool handled;
    switch (a_response->unk00) {
    case 1:
        handled = Handle586cf0(a_response);
        break;
    case 16:
        handled = Handle586f30(a_response);
        break;
    case 2:
        handled = Function593320(ResponseAs<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 3:
        handled = Function594480(0x28, a_response, true);
        break;
    case 4:
        handled = Function594070(ResponseAs<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 5:
        handled = Handle594300(a_response);
        handled |= Function594070(ResponseAs<BNETRequester::ModListRequestResponse>(a_response));
        break;
    case 17:
        handled = Handle5934c0(a_response);
        break;
    case 6:
        handled = Handle5936a0(a_response);
        break;
    case 18:
        handled = Handle593820(a_response);
        break;
    case 7:
        handled = Function594480(0x27, a_response, true);
        break;
    case 8:
        handled = Function593a00(ResponseAs<BNETRequester::ModRequestResponse>(a_response));
        break;
    case 9:
        handled = Function594480(0x2C, a_response, true);
        break;
    case 11:
        handled = Function594480(0x2E, a_response, true);
        break;
    case 10:
        handled = Function594480(0x2D, a_response, true);
        break;
    case 12:
        handled = Handle594600(0x37, a_response);
        break;
    case 13:
        handled = Function594480(0x2F, a_response, true);
        break;
    case 14:
        handled = Function594480(0x30, a_response, true);
        break;
    case 15:
        handled = Function594480(0x31, a_response, true);
        break;
    case 19:
        handled = Function594480(0x33, a_response, false);
        break;
    case 20:
        handled = Function593c60(a_response);
        break;
    default:
        // NOTE: original compares each answer with true.
        handled = Function5a8470(a_response);
        if (handled == true) {
            handled = Function596cf0(a_response);
        }
        if (handled == true) {
            handled = Function59bb40(a_response);
        }
        if (handled == true) {
            handled = Function5860a0(a_response);
        }
        if (handled == true) {
            handled = Function5829a0(a_response);
        }
        break;
    }
    return handled;
}

// Reports the listed content as event 0x25 when the request went well. Returns whether the result is an accepted one.
bool Owner593320::Function593320(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        const ContentArray593320& items = a_response->items;
        if (items.Empty()) {
            // NOTE: original reports an empty list with the same call as any other and returns at once; one call for both does not match
            Function587640(kEvent25, items, a_response->details.unk04, false);
            return true;
        }
        Function587640(kEvent25, items, a_response->details.unk04, false);
    }
    return accepted;
}

// Reports, as event 0x29, the listed content whose text unk38 equals one fixed text of the game, when the request
// went well. Returns whether the result is an accepted one.
bool Owner593320::Function594070(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    const bool accepted = IsAcceptedResult593320(static_cast<BSPlatform::BNetResult>(a_response->result));
    if (a_response->result == kResultOk593320) {
        ContentArray593320& items = a_response->items;
        ContentArray593320  kept;
        for (std::uint32_t i = 0; i < items.size; ++i) {
            const BSPlatform::BSUserContent& content = items[i];
            if (StrCompare15a990c(TextOrEmpty593320(content.unk38), g_text18f1f08) == 0) {
                kept.Add(content);
            }
        }
        Function587640(kEvent29, kept, a_response->details.unk04, true);
    }
    return accepted;
}
