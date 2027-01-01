// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the helpers are shared with the lower-case counterpart FreeFunction_cff5f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToUpper, StringCase_cff7e0, ToUpperChar_cff7e0: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_cff5f0.h"

// The case conversion, which the shared string declaration does not have.
class StringCase_cff7e0 : public GString
{
public:
    GString ToUpper() const;  // compared: 0xcff7e0
};

int ToUpperChar_cff7e0(wchar_t a_character);  // callee at 0xcfc470
