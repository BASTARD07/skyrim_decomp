// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::FormatDebugName, TESObjectCELL::EnsureLoaded, DebugText, DebugText::Assign, FormatText, g_cellNameFormat17fbf68: GUESS(low)
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

struct DebugText
{
    void Assign(const char* text);
};

extern const char g_cellNameFormat17fbf68[];

int FormatText(char* buffer, std::uint32_t capacity, const char* format, ...);
