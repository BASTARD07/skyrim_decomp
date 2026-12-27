// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// ExtraDataList, ExtraDataList::SetActivateParent: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataScope, ExtraDataScope::ExtraDataScope, ExtraDataScope::~ExtraDataScope, g_extraDataContext_tls_0x768, saved, ExtraDataLock, Lock, Unlock, ExtraDataGuard, ExtraDataGuard::ExtraDataGuard, ExtraDataGuard::~ExtraDataGuard, lock, ExtraDataReference, ExtraDataHeap, Initialize, Allocate, g_extraDataHeap, g_extraDataState, ExtraDataAllocated, operator new, ExtraDataActivationHandle, ExtraDataActivationHandle::ExtraDataActivationHandle, value, ExtraDataParent, ExtraDataParent::ExtraDataParent, handle, delay, g_extraDataInvalid, ExtraDataActivationEntry, ExtraDataActivationEntry::ExtraDataActivationEntry, ExtraDataActivationEntry::AddHead, parent, next, ExtraDataActivationBase, ExtraDataActivationBase::ExtraDataActivationBase, ExtraDataParents, ExtraDataParents::ExtraDataParents, table, sibling, head, flags, Find, g_extraDataParentsTable, Handle, GetHandle, lookupData, Lookup, Add: GUESS(low)
// Item, entry, guard, parents, reference, result, scope, tag: GUESS(low) STANDIN; placeholder names
#pragma once

extern __declspec(thread) unsigned g_extraDataContext_tls_0x768;

struct ExtraDataScope
{
    unsigned saved;
    // Sets a tag in a per-thread word for the length of a scope.
    explicit ExtraDataScope(unsigned tag) : saved(g_extraDataContext_tls_0x768)
    {
        g_extraDataContext_tls_0x768 = tag;
    }
    // Puts the earlier tag back.
    ~ExtraDataScope() { g_extraDataContext_tls_0x768 = saved; }
};

struct ExtraDataLock
{
    void Lock();
    void Unlock();
};

struct ExtraDataGuard
{
    ExtraDataLock* lock;
    // Holds the lock for the length of a scope.
    explicit ExtraDataGuard(ExtraDataLock* value) : lock(value)
    {
        lock->Lock();
    }
    // Lets the lock go.
    ~ExtraDataGuard()
    {
        if (lock)
            lock->Unlock();
    }
};

struct ExtraDataHeap
{
    void Initialize(unsigned*);
    void* Allocate(unsigned long long, unsigned, bool);
};

extern ExtraDataHeap g_extraDataHeap;
extern unsigned g_extraDataState;

template <class Item>
struct ExtraDataAllocated
{
    // Takes its memory from the game heap.
    static void* operator new(decltype(sizeof(0)) size)
    {
        if (g_extraDataState != 2)
            g_extraDataHeap.Initialize(&g_extraDataState);
        return g_extraDataHeap.Allocate(size, 0, false);
    }
};

struct ExtraDataReference
{
    unsigned* GetHandle(unsigned*);
    // The handle of the reference.
    unsigned Handle()
    {
        unsigned result;
        return *GetHandle(&result);
    }
};

extern unsigned g_extraDataInvalid;
struct ExtraDataActivationHandle
{
    unsigned value;
    // Starts as the invalid handle.
    ExtraDataActivationHandle() : value(0) { value = g_extraDataInvalid; }
};

struct ExtraDataParent : ExtraDataAllocated<ExtraDataParent>
{
    ExtraDataActivationHandle handle;
    float delay;
    // One activation parent and its delay.
    ExtraDataParent() : delay(0.0f) {}
};

struct ExtraDataActivationEntry : ExtraDataAllocated<ExtraDataActivationEntry>
{
    ExtraDataParent* parent;
    ExtraDataActivationEntry* next;
    // A link of the list of parents.
    explicit ExtraDataActivationEntry(ExtraDataParent* value) : parent(value), next(nullptr) {}

    // Puts an item in front of the others; a null item is left out.
    void AddHead(ExtraDataParent* value)
    {
        if (!value)
            return;
        if (parent) {
            ExtraDataActivationEntry* const entry = new ExtraDataActivationEntry(parent);
            entry->next = next;
            next = entry;
        }
        parent = value;
    }
};

extern void* g_extraDataParentsTable[];
struct ExtraDataActivationBase
{
    void** table;
    void* sibling;
    // The table pointer and sibling link shared by extra data.
    ExtraDataActivationBase() : sibling(nullptr) { table = g_extraDataParentsTable; }
};

struct ExtraDataParents : ExtraDataActivationBase, ExtraDataAllocated<ExtraDataParents>
{
    ExtraDataActivationEntry head;
    unsigned char flags;

    // The extra data that lists a reference's activation parents.
    ExtraDataParents() : head(nullptr), flags(0) {}

    ExtraDataParent* Find(ExtraDataReference*);
};

class ExtraDataList
{
public:
    void SetActivateParent(ExtraDataReference* reference, float delay);
    ExtraDataParents* Lookup(unsigned);
    void Add(ExtraDataParents*);

    unsigned char lookupData[0x18];
    ExtraDataLock lock;
};
