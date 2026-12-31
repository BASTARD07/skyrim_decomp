// Source exposure: mixed (binary-analysis and the community layout in the shared header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; for the draft of this unit
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_1639a0.h
// Function164ae0: GUESS(low); provisional member name
#pragma once
#include <cstdint>
#include "ExtraDataList_1639a0.h"

// Value164ae0, Payload164ae0: GUESS(low) STANDIN; extra-data value record
struct Value164ae0 { unsigned first; unsigned char flag; unsigned second; };
struct Payload164ae0 { std::uint8_t unknown00[0x10]; Value164ae0 value; };
