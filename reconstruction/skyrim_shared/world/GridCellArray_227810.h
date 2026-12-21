// Source exposure: mixed (community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridArray, GridCellArray, length, cells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateManagedNodes, CellUpdateManagedNodes, g_updateToggle: GUESS(low); read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class TESObjectCELL;

class GridArray
{
public:
    virtual ~GridArray();  // 00
    virtual void DetachAll();  // 01
    virtual void KillAll();  // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);  // 03
    virtual void Shift(std::int32_t a_x, std::int32_t a_y);  // 04
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 08

    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t length;  // 10
    std::uint32_t pad14;   // 14
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    ~GridCellArray() override;  // 00
    void KillAll() override;  // 02
    bool SetCenter(std::int32_t a_x, std::int32_t a_y) override;  // 03
    void Detach(std::uint32_t a_x, std::uint32_t a_y) override;  // 05
    void ClearItem(std::uint32_t a_x, std::uint32_t a_y) override;  // 06
    void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 07
    void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 08

    void UpdateManagedNodes();  // compared: 0x227810

    TESObjectCELL** cells;  // 18
    float unk20[3];         // 20
    bool land3DAttached;    // 2C
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");
static_assert(offsetof(GridArray, length) == 0x10, "length offset");
static_assert(offsetof(GridCellArray, cells) == 0x18, "cells offset");

extern bool g_updateToggle;

void CellUpdateManagedNodes(TESObjectCELL* a_cell);
