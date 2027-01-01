// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// LockGuard_518d40, Bucket_518d40, Cell_518d40, Mgr_518d40, SubItem_518d40, Entry_518d40, ItemBase_518d40, List_518d40, Node_518d40, Function518d40: GUESS(low) STANDIN
// g_singleton_518d40, g_lock_518d40, g_tlsFlag_518d40, GetMgr_1a2610, GetCount_51a6c0, Lock_ce3250, Unlock_ce3510, Hash_ce2570, Check_1a2200, Enable_ff6830, Disable_ff6800, FinishEnabled_ff6850, FinishDisabled_ff6780: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, GetEntry, lock, key, value, next, unk00, flags10, cap64, sentinel70, entries80, unk04, unk08, arr160, items118, count124, flags40, coordX, coordY: GUESS(low) STANDIN
// a_lock, a_singleton, a_entry, a_outHash, a_key, a_cell, a_flag, a_idx, a_self, a_list: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

extern void*                            g_singleton_518d40;
extern std::uint8_t                     g_lock_518d40;
extern __declspec(thread) std::uint8_t  g_tlsFlag_518d40;

void Lock_ce3250(void* a_lock);
void Unlock_ce3510(void* a_lock);

// guess: RAII read-lock guard for the cell map lock.
struct LockGuard_518d40
{
    // guess: acquires the lock on construction.
    explicit LockGuard_518d40(void* a_lock) : lock(a_lock)
    {
        Lock_ce3250(lock);
    }

    // guess: releases the lock on destruction.
    ~LockGuard_518d40()
    {
        Unlock_ce3510(lock);
    }

    void* lock;  // 00
};

struct Cell_518d40
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t flags10;      // 10
};

struct Bucket_518d40
{
    std::uint32_t  key;    // 00
    std::uint32_t  unk04;  // 04
    Cell_518d40*   value;  // 08
    Bucket_518d40* next;   // 10
};
static_assert(sizeof(Bucket_518d40) == 0x18, "Bucket_518d40 size");

struct Mgr_518d40
{
    std::uint8_t   unk00[0x64];  // 00
    std::uint32_t  cap64;        // 64
    std::uint64_t  unk68;        // 68
    Bucket_518d40* sentinel70;   // 70
    std::uint64_t  unk78;        // 78
    Bucket_518d40* entries80;    // 80
};

struct SubItem_518d40
{
    std::uint32_t unk00;     // 00
    std::uint32_t unk04;     // 04
    std::uint32_t unk08[3];  // 08
};
static_assert(sizeof(SubItem_518d40) == 0x14, "SubItem_518d40 size");

struct Entry_518d40
{
    std::uint8_t    unk00[0x160];  // 00
    SubItem_518d40* arr160;        // 160
};

class ItemBase_518d40
{
public:
    virtual void          Unk_00();
    virtual void          Unk_01();
    virtual void          Unk_02();
    virtual void          Unk_03();
    virtual void          Unk_04();
    virtual void          Unk_05();
    virtual void          Unk_06();
    virtual void          Unk_07();
    virtual void          Unk_08();
    virtual void          Unk_09();
    virtual void          Unk_0A();
    virtual Entry_518d40* GetEntry();  // 0B (0x58)
};

struct List_518d40
{
    std::uint8_t     unk00[0x118];  // 00
    ItemBase_518d40** items118;     // 118
    std::uint32_t    unk120;        // 120
    std::uint16_t    count124;      // 124
};

struct Node_518d40
{
    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t flags40;      // 40
    std::uint32_t unk44;        // 44
    std::int16_t  coordX;       // 48
    std::int16_t  coordY;       // 4A
};

Mgr_518d40*   GetMgr_1a2610(void* a_singleton);
std::uint32_t GetCount_51a6c0(Entry_518d40* a_entry);
void          Hash_ce2570(std::uint32_t* a_outHash, std::uint32_t a_key);
bool          Check_1a2200(void* a_singleton, Cell_518d40* a_cell, bool a_flag);
void          Enable_ff6830(Entry_518d40* a_entry, std::uint32_t a_idx);
void          Disable_ff6800(Entry_518d40* a_entry, std::uint32_t a_idx);
void          FinishEnabled_ff6850(Entry_518d40* a_entry);
void          FinishDisabled_ff6780(Entry_518d40* a_entry);

void Function518d40(Node_518d40* a_self, List_518d40* a_list);  // compared: 0x518d40
