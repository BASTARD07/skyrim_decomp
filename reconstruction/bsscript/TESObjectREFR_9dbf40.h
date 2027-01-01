// Source exposure: mixed (pinned image listing, community declarations).
// Code origin: original declarations for the script event handlers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, formType, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, unk01B, handleRefObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSHandleRefObject.h"

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 01A
    std::uint8_t unk01B[5];
    BSHandleRefObject handleRefObject;  // 020
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "form type offset");
static_assert(offsetof(TESObjectREFR, handleRefObject) == 0x20, "handle reference offset");
