// Build sse-steam-1-7-104. Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// TESObjectLAND: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AddCellGrassTask, Function2ac260, Function2ad4b0, Function2af750, Function2b0850: GUESS(low)
// Call declarations shared by two units of this batch.
#pragma once

#include <cstdint>

class AddCellGrassTask;

class TESObjectLAND
{
public:
    void Function2ac260(std::uint32_t a_arg1, void* a_arg2);  // 0x2ac260
    void Function2ad4b0(bool a_load3D, bool a_arg2);          // 0x2ad4b0
    void Function2af750(AddCellGrassTask* a_task);            // 0x2af750
    void Function2b0850(float* a_minHeight);                  // 0x2b0850
};
