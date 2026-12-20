// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridCellArray, GridCellArray::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// GridArray, GridCellArray, DetachAll, KillAll, SetCenter, Shift, Detach, ClearItem, MoveItem, SwapItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, TESDataHandler::IsClearing, g_dataHandler219ded8, Function2cc790, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Free, g_memoryManager369a810, g_memoryManagerState369ac98, ReleaseCells227b60, cells, unk20, unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESDataHandler
{
public:
    bool IsClearing();
};

extern TESDataHandler* g_dataHandler219ded8;

void Function2cc790();

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t& state);
    void Free(void* memory, bool aligned);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// noexcept: the target exception data has a terminate state covering the heap release call.
inline void ReleaseCells227b60(void* storage) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(g_memoryManagerState369ac98);
    }
    g_memoryManager369a810.Free(storage, false);
}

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
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    // noexcept: the target exception data has a terminate state covering the destructor body.
    virtual ~GridCellArray() noexcept;  // 00
    virtual void KillAll();  // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);  // 03
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y);  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y);  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY);  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY);  // 08

    void* cells;  // 18
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");
static_assert(offsetof(GridCellArray, cells) == 0x18, "cells offset");
