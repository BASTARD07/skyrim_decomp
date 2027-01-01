// Source exposure: mixed (community declarations, run-time type information and the pinned image listing).
// Code origin: original, from the pinned image listing.
// ExtraDataList, ExtraForcedTarget, ObjectRefHandle, GetByType, Function172410, g_nullHandle: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData: EXE_RTTI; through skyrim_shared/extradata/BSExtraData_185420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSExtraData_185420.h"

struct ObjectRefHandle {
    std::uint32_t value;

    ObjectRefHandle() : value(0) {}
};

class ExtraForcedTarget : public BSExtraData {
public:
    ObjectRefHandle target; // 10
};

static_assert(offsetof(ExtraForcedTarget, target) == 0x10, "ExtraForcedTarget::target must be at 0x10");

extern ObjectRefHandle g_nullHandle;

class ExtraDataList {
public:
    BSExtraData* GetByType(std::uint32_t type);
    ObjectRefHandle Function172410();
};
