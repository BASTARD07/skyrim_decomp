// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// __scrt_uninitialize_crt: CRASHLOGGER_PDB(59818@2026.10.24)
// g_crtUninitFlag369A1F8, UninitHelperA15B9DAC, UninitHelperB15B9DAC: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern bool g_crtUninitFlag369A1F8;
void UninitHelperA15B9DAC(bool a_isTerminating);
void UninitHelperB15B9DAC(bool a_isTerminating);

bool __scrt_uninitialize_crt(bool a_isTerminating, bool a_fromExit);  // compared: 0x15a787c
