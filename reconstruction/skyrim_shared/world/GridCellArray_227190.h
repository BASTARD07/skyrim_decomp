// Source exposure: mixed (community declarations, sibling shape, CrashLogger PDB names, the pinned image listing and its RTTI, public and permitted private Fallout 4 sibling names).
// Code origin: Set follows the cited sibling body. The slot helpers use the grid layout from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/GridCell.cpp:70
// GridArray, GridCellArray: EXE_RTTI
// GridArray, GridCellArray, DetachAll, KillAll, SetCenter, Shift, Detach, ClearItem, MoveItem, SwapItem, unk08, unk0C, length, cells, unk20, land3DAttached, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray::IsCellAttached: GUESS(low); as in the merged GridCellArray_226c40.h
// x, y, a_x, a_y, a_arg: GUESS(low); names chosen here
// GridCellArray::sub_1401D5440: CRASHLOGGER_PDB(59818@2026.10.24)
// GridCellArray::Set: SIBLING(fo4-private@1b765c70, author-permission)
// GridCellArray::RunReferenceMovement: CRASHLOGGER_PDB(59818@2026.10.24)
// unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pad14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of GridCellArray_2273e0.h
// unk2D, UpdateManagedNodes, sub, Process, Finish, Contains, GetCellSlot, SetSlot: GUESS(low)
// GridCellArray::MoveItem: SIBLING(fo4-private@1b765c70, author-permission)
// GridCellArray::SwapItem: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GridCellArray::Get: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class GridArray
{
public:
    virtual ~GridArray();  // 00, callee at 0x226c20
    virtual void DetachAll();  // 01
    virtual void KillAll();  // 02, callee at 0x226cd0
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);  // 03
    virtual void Shift(std::int32_t a_x, std::int32_t a_y);  // 04
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 08

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t length;  // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    ~GridCellArray() override;  // 00, compared: 0x227090
    void KillAll() override;  // 02
    bool SetCenter(std::int32_t a_x, std::int32_t a_y) override;  // 03
    void Detach(std::uint32_t a_x, std::uint32_t a_y) override;  // 05
    void ClearItem(std::uint32_t a_x, std::uint32_t a_y) override;  // 06
    void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 07
    void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 08, compared: 0x227440

    TESObjectCELL** Get(std::uint32_t a_x, std::uint32_t a_y) const;  // callee at 0x227120
    void Set(std::uint32_t a_x, std::uint32_t a_y, TESObjectCELL* a_cell);  // compared: 0x227190
    bool IsCellAttached(std::uint32_t x, std::uint32_t y) const;  // compared: 0x2271d0
    void sub_1401D5440(void* a_arg, std::uint32_t a_x, std::uint32_t a_y);  // compared: 0x227710

    void RunReferenceMovement(void* a_arg);  // compared: 0x227670
    void UpdateManagedNodes();  // compared: 0x227810
    void sub(bool finish);  // compared: 0x227250
    void Process();
    static void Finish();

    // Check both coordinates against the square grid.
    inline bool Contains(std::uint32_t a_x, std::uint32_t a_y) const
    {
        return a_x < length && a_y < length;
    }

    // Return the slot address, or null for coordinates outside the grid.
    inline TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const
    {
        const std::uint32_t width = length;
        return Contains(a_x, a_y) ? &cells[width * a_x + a_y] : nullptr;
    }

    // Copy a cell into the grid or clear its slot when the source is missing.
    inline void SetSlot(std::uint32_t a_x, std::uint32_t a_y, TESObjectCELL** a_item)
    {
        if (Contains(a_x, a_y)) {
            if (a_item) {
                cells[a_y + length * a_x] = *a_item;
            } else {
                ClearItem(a_x, a_y);
            }
        }
    }

    TESObjectCELL** cells;  // 18
    float unk20[3];  // 20
    bool land3DAttached;  // 2C
    std::uint8_t unk2D[3];  // 2D
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");
static_assert(offsetof(GridArray, length) == 0x10, "length offset");
static_assert(offsetof(GridCellArray, length) == 0x10, "grid length offset");
static_assert(offsetof(GridCellArray, cells) == 0x18, "cells offset");
