// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionecdeb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" __declspec(dllimport) unsigned short __cdecl towlower(unsigned short);

const char* Functionecdeb0(char* a_dst, std::uint32_t a_dstSize, const char* a_path, const char* a_prefix);  // compared: 0xecdeb0
