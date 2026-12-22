// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseFormComponent, TESLeveledList, TESLeveledList::CopyComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent::~BaseFormComponent, BaseFormComponent::Reset, BaseFormComponent::Clear, BaseFormComponent::CopyComponent, TESLeveledList::Clear, TESLeveledList_Heap, Initialize, Allocate, TESLeveledList_heap, TESLeveledList_state, TESLeveledList_Allocated, operator new, operator new[], operator delete, operator delete[], TESLeveledList_Tag_tls_0x768, TESLeveledList_Scope, ~TESLeveledList_Scope, previous, TESLeveledList_Detail, Empty, Copy, TESLeveledList_Entry, ~TESLeveledList_Entry, form, quantity, level, detail, entries, chance, flags, count, unknown, global, TESLeveledList::Chance, TESLeveledList::Multiple, TESLeveledList::SetFlag, mask, enabled, size, source: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned TESLeveledList_Tag_tls_0x768;
struct TESLeveledList_Scope
{
    unsigned previous = TESLeveledList_Tag_tls_0x768;
    TESLeveledList_Scope() { TESLeveledList_Tag_tls_0x768 = 101; }
    ~TESLeveledList_Scope() { TESLeveledList_Tag_tls_0x768 = previous; }
};

struct TESLeveledList_Heap
{
    void Initialize(unsigned*);
    void* Allocate(std::size_t, unsigned, bool);
};
extern TESLeveledList_Heap TESLeveledList_heap;
extern unsigned TESLeveledList_state;

struct TESLeveledList_Allocated
{
    static void* operator new(std::size_t size)
    {
        if (TESLeveledList_state != 2) {
            TESLeveledList_heap.Initialize(&TESLeveledList_state);
        }
        return TESLeveledList_heap.Allocate(size, 0, false);
    }
    static void* operator new[](std::size_t size) { return operator new(size); }
    static void operator delete(void*, std::size_t);
    static void operator delete[](void*, std::size_t);
};

struct TESLeveledList_Detail : TESLeveledList_Allocated
{
    TESLeveledList_Detail();
    bool Empty() const;
    void Copy(const TESLeveledList_Detail*);
    unsigned char unknown[0x18];
};

struct TESLeveledList_Entry : TESLeveledList_Allocated
{
    TESLeveledList_Entry();
    ~TESLeveledList_Entry();
    void* form;
    unsigned short quantity;
    unsigned short level;
    TESLeveledList_Detail* detail;
};
static_assert(sizeof(TESLeveledList_Entry) == 0x18, "entry size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void Reset();
    virtual void Clear();
    virtual void CopyComponent(BaseFormComponent*);
};

class TESLeveledList : public BaseFormComponent
{
public:
    void Clear() override;
    void CopyComponent(BaseFormComponent* source) override;
    virtual unsigned char Chance();
    virtual bool Multiple();

    void SetFlag(unsigned char mask, bool enabled)
    {
        if (enabled) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }

    TESLeveledList_Entry* entries;
    unsigned char chance;
    unsigned char flags;
    unsigned char count;
    unsigned char unknown[0xd];
    void* global;
};
static_assert(sizeof(TESLeveledList) == 0x28, "list size");
