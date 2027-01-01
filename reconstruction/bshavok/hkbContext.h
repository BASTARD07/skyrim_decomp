// Source exposure: mixed (the pinned image listing and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbContext, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkbCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

class hkbCharacter;

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};
static_assert(offsetof(hkbContext, character) == 0, "hkbContext character offset");
