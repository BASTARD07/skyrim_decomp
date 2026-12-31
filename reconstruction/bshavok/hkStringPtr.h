// Source exposure: mixed (the pinned image listing and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// text, a_text: GUESS(low); the text pointer and the value assigned to it
#pragma once

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr size");
