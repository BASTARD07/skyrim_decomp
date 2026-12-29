// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the class and its arrays come from the included Owner593320_593320.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// As591e90, Function586f30, Function5a8470, Function596cf0, a_response, a_content: GUESS(low); placeholder names
// Adapted bodies: none in this file.
#pragma once

#include <memory>

#include "FreeFunction_5829a0.h"
#include "FreeFunction_5860a0.h"
#include "FreeFunction_59bb40.h"
#include "Owner593320_593320.h"
#include "Owner5936a0_593c60.h"

void Function586f30(const BSPlatform::BSUserContent& a_content);                  // callee at 0x586f30
bool Function5a8470(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x5a8470
bool Function596cf0(std::shared_ptr<BNETRequester::RequestResponse> a_response);  // callee at 0x596cf0

// The response read as the kind the handler takes: the same two pointers, no new shared_ptr.
template <class T>
const std::shared_ptr<T>& As591e90(const std::shared_ptr<BNETRequester::RequestResponse>& a_response)
{
    return reinterpret_cast<const std::shared_ptr<T>&>(a_response);
}
