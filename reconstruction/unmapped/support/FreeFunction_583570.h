// Source exposure: mixed (community headers; compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// kEmptyString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function583570, StringRef583570, data, lhs, rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kEmptyString[];

struct StringRef583570
{
    const char* data;  // 00
};

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

bool Function583570(const StringRef583570* lhs, const char* rhs);  // compared: 0x583570
