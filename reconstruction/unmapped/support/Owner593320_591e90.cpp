// Source exposure: mixed (the pinned image listing; unmapped/support/Owner593320_593320.h and unmapped/support/Owner593320_591e90.h, labelled there: the image's RTTI, community headers, CrashLogger PDB names and sibling game code).
// Code origin: written from the pinned image listing; the handlers that the function contains stand in the header, which names the merged units they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x591e90 Owner593320::Function591e90
// CI hash: 0x591e90 ?Function591e90@Owner593320@@QEAA_NV?$shared_ptr@URequestResponse@BNETRequester@@@std@@@Z
// handled: GUESS(low)
// Owner593320, Function594070, Function593a00, Function593c60, Function594480, a_response: from unmapped/support/Owner593320_593320.h, labelled there
// Handle586cf0, Handle586f30, Handle593320, Handle5934c0, Handle593820, Handle5936a0, Handle594300, Handle594600, Function5829a0, Function5860a0, Function596cf0, Function59bb40, Function5a8470: from unmapped/support/Owner593320_591e90.h, labelled there
// BNETRequester, RequestResponse: from the headers that those two include, labelled there
// Adapted bodies: none
#include "Owner593320_591e90.h"

// Hands a response to the handler of its kind of request. Returns what the handler says; a kind without a case of its
// own goes to five further receivers in turn while each one returns true.
bool Owner593320::Function591e90(std::shared_ptr<BNETRequester::RequestResponse> a_response)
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
        handled = Handle593320(a_response);
        break;
    case 3:
        handled = Function594480(0x28, a_response, true);
        break;
    case 4:
        handled = Function594070(a_response);
        break;
    case 5:
        // Two handlers take this kind; the answer is true when either of them says so.
        handled = Handle594300(a_response);
        handled |= Function594070(a_response);
        break;
    case 17:
        handled = Handle5934c0(*this, a_response);
        break;
    case 6:
        handled = Handle5936a0(a_response);
        break;
    case 18:
        handled = Handle593820(*this, a_response);
        break;
    case 7:
        handled = Function594480(0x27, a_response, true);
        break;
    case 8:
        handled = Function593a00(a_response);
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
