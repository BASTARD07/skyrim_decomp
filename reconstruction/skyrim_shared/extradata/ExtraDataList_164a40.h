// Source exposure: mixed (binary-analysis and the community layout in the shared header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; for the draft of this unit
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_1639a0.h
// Function164a40: GUESS(low); provisional member name
#pragma once
#include <cstdint>
#include "ExtraDataList_1639a0.h"

// Value164a40, Payload164a40: GUESS(low) STANDIN; extra-data value record
struct Value164a40 { unsigned first; unsigned char flag; unsigned second; };
struct Payload164a40 { std::uint8_t unknown00[0x10]; Value164a40 value; };
