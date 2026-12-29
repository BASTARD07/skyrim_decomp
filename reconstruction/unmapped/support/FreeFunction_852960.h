// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function852960, a_owner, a_bit, a_source: GUESS(low)
// FlagOwner_8534d0, HandleSource_8534d0: from FreeFunction_8534d0.h, labelled there; SetFlag8533b0: from FreeFunction_8533b0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_8533b0.h"

// Does what the function at 0x8533b0 does, with the last two parameters in the other order.
void Function852960(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source);  // compared: 0x852960
