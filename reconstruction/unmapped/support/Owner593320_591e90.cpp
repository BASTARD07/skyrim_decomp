// Source exposure: mixed (the pinned image listing; the image's RTTI, community headers, CrashLogger PDB names and sibling game code through the headers that Owner593320_591e90.h names).
// Code origin: written from the pinned image listing; the handlers it contains stand in the header, which names the merged units they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x591e90 Owner591e90::Function591e90
// CI hash: 0x591e90 ?Function591e90@Owner591e90@@QEAA_NV?$shared_ptr@URequestResponse@BNETRequester@@@std@@@Z
// Owner591e90::Function591e90, a_response, result: GUESS(low); placeholder names
// CrashLogger's size for this address counts the code only. The compared size also has the jump tables behind the code: one of this
// function and those of the handlers it contains.
// Adapted bodies: none
#include "Owner593320_591e90.h"

// Hands a response to the handler of its kind of request. Returns what the handler says; a kind without a case of its
// own goes to five further receivers in turn while each one returns true.
bool Owner591e90::Function591e90(std::shared_ptr<BNETRequester::RequestResponse> a_response)
{
    bool result;
    switch (a_response->unk00) {
    case 1:
        result = Handle586cf0(a_response);
        break;
    case 16:
        result = Handle586f30(a_response);
        break;
    case 2:
        result = Handle593320(a_response);
        break;
    case 3:
        result = Function594480(0x28, a_response, true);
        break;
    case 4:
        result = Function594070(a_response);
        break;
    case 5:
        result = Handle594300(a_response);
        result |= Function594070(a_response);
        break;
    case 17:
        result = Handle5934c0(a_response);
        break;
    case 6:
        result = Handle5936a0(a_response);
        break;
    case 18:
        result = Handle593820(a_response);
        break;
    case 7:
        result = Function594480(0x27, a_response, true);
        break;
    case 8:
        result = Function593a00(a_response);
        break;
    case 9:
        result = Function594480(0x2C, a_response, true);
        break;
    case 11:
        result = Function594480(0x2E, a_response, true);
        break;
    case 10:
        result = Function594480(0x2D, a_response, true);
        break;
    case 12:
        result = Handle594600(0x37, a_response);
        break;
    case 13:
        result = Function594480(0x2F, a_response, true);
        break;
    case 14:
        result = Function594480(0x30, a_response, true);
        break;
    case 15:
        result = Function594480(0x31, a_response, true);
        break;
    case 19:
        result = Function594480(0x33, a_response, false);
        break;
    case 20:
        result = Function593c60(a_response);
        break;
    default:
        // NOTE: original compares each answer with true.
        result = Function5a8470(a_response);
        if (result == true) {
            result = Function596cf0(a_response);
        }
        if (result == true) {
            result = Function59bb40(a_response);
        }
        if (result == true) {
            result = Function5860a0(a_response);
        }
        if (result == true) {
            result = Function5829a0(a_response);
        }
        break;
    }
    return result;
}
