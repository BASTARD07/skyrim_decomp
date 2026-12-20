// Source exposure: mixed (the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a2520 TES::Function1a2520
// Adapted bodies: none
#include "TES_1a2520.h"

// callee at 0xfccc30, not compared here: unnamed in the local index
bool FunctionFccc30(GridRect* a_rect, void* a2, void* a3, const float* a4);

// callee at 0x1bb480, not compared here
class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAtPosition(float x, float y, TESWorldSpace* worldSpace, bool persist);
};

// Guess: the exterior cell under a world position, when the position falls inside the loaded
// grid inset by the fraction; null in an interior or outside the grid.
TESObjectCELL* TES::Function1a2520(void* a2, void* a3, const float* a4, float a5)
{
    if (g_tes32303b8->interiorCell) {
        return nullptr;
    }
    const std::int32_t half = static_cast<std::int32_t>(g_gridsToLoad2079eb0 >> 1);
    const std::int32_t frac = static_cast<std::int32_t>(a5);
    GridRect rect;
    rect.left = static_cast<std::int32_t>((currentGridX - half) << 12) + frac;
    rect.bottom = static_cast<std::int32_t>((currentGridY - half) << 12) + frac;
    rect.right = static_cast<std::int32_t>((currentGridX + 1 + half) << 12) - frac;
    rect.top = static_cast<std::int32_t>((currentGridY + half + 1) << 12) - frac;
    TESObjectCELL* cell = nullptr;
    if (FunctionFccc30(&rect, a2, a3, a4)) {
        cell = g_dataHandler219ded8->CreateCellAtPosition(a4[0], a4[1], worldSpace, false);
    }
    return cell;
}
