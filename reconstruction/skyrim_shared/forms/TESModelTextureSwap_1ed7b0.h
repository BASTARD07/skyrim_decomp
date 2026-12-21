// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModelTextureSwap: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedStringCS, BSFixedStringCS::BSFixedStringCS, Function1ed7b0, Function1edf80, a_name: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"

// The pool handle this function copies into: a handle of its own type, so the image destroys it
// through that type's out-of-line destructor rather than through the base one.
class BSFixedStringCS : public BSFixedString
{
public:
    BSFixedStringCS(const BSFixedString& a_rhs);
};

class TESModelTextureSwap
{
public:
    int Function1ed7b0(const BSFixedString& a_name);
    int Function1edf80(const BSFixedString& a_name);
};
