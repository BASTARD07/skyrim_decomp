// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body shape is adapted from the sibling body labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// centerX, centerY, length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DetachAll, KillAll, SetCenter, Shift, Detach, ClearItem, MoveItem, SwapItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

class GridArray
{
public:
    virtual ~GridArray();
    virtual void DetachAll();                                                                 // 01
    virtual void KillAll();                                                                   // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);                               // 03
    virtual void Shift(std::int32_t a_cols, std::int32_t a_rows);                             // 04
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) = 0;                            // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) = 0;                         // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0; // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0; // 08

    std::int32_t  centerX; // 08
    std::int32_t  centerY; // 0C
    std::uint32_t length;  // 10
    std::uint32_t pad14;   // 14
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");
