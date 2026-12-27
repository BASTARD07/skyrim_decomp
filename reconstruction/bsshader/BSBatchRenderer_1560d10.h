// Source exposure: mixed (community headers, sibling allocation-context pattern, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with adapted lock-release and allocation-context helpers credited below.
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSGeometry, BSShaderProperty, NiAlphaProperty, AutoMemContext, passes, validPassBits, renderPass, activePassIndexList, geometry, alphaProperty, shaderProperty, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, BSSpinLockGuard, BSTArrayBase, BSTArray, MemoryManager, Allocate, Unlock, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// PassIndexNode, PassLookupTable, ArrayAllocator, ArrayFunctor, GetCurrentThreadId, g_memoryContext, g_memoryManager, g_memoryState, g_freePassIndexNodes, g_passIndexPoolLock, EnsureInit, Reallocate, Deallocate, AddUninitialized, Add, Insert, InsertEntry, CreateHead, CreateNode, PushFront, InsertSorted, owner, count, lock, previous, value, next, freeCount, allocator, lookup, unrecovered00, unrecovered000, unrecovered00C, unrecovered020: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class NiAlphaProperty
{
public:
    unsigned char unrecovered000[0x30];
    unsigned short flags;
};
static_assert(offsetof(NiAlphaProperty, flags) == 0x30, "NiAlphaProperty::flags offset");

class BSShaderProperty
{
public:
    unsigned char unrecovered000[0x38];
    std::uint64_t flags;
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");

class BSGeometry
{
public:
    unsigned char unrecovered000[0x120];
    NiAlphaProperty* alphaProperty;
    BSShaderProperty* shaderProperty;
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

struct BSRenderPass
{
    unsigned char unrecovered000[0x10];
    BSGeometry* geometry;
};
static_assert(offsetof(BSRenderPass, geometry) == 0x10, "BSRenderPass::geometry offset");

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    unsigned int owner;
    long count;

    // Release one recursive lock hold owned by the calling thread.
    void Unlock()
    {
        // ordering: read the lock owner only after earlier loads finish.
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // ordering: publish the cleared owner before releasing the lock count.
                _mm_mfence();
                // atomic release: release the final hold on the spin lock.
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // atomic release: drop one recursive hold on the spin lock.
                _InterlockedDecrement(&count);
            }
        }
    }
};

class BSSpinLockGuard
{
public:
    BSSpinLock* lock;

    explicit BSSpinLockGuard(BSSpinLock& value) noexcept;
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }
};

extern __declspec(thread) unsigned int g_memoryContext;

class AutoMemContext
{
public:
    unsigned int previous;

    explicit AutoMemContext(unsigned int context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext = previous;
    }
};

class MemoryManager
{
public:
    void EnsureInit(unsigned int* state);
    void* Allocate(std::size_t size, unsigned int alignment, bool aligned);
};

extern MemoryManager g_memoryManager;
extern unsigned int g_memoryState;
struct PassIndexNode;
extern PassIndexNode* g_freePassIndexNodes;
extern BSSpinLock g_passIndexPoolLock;

struct PassIndexNode
{
    unsigned int value;
    PassIndexNode* next;

    PassIndexNode(const unsigned int& item) : value(item), next(nullptr) {}

    static void* operator new(std::size_t size)
    {
        if (g_memoryState != 2u) {
            g_memoryManager.EnsureInit(&g_memoryState);
        }
        return g_memoryManager.Allocate(size, 0u, false);
    }

    static void operator delete(void*, std::size_t);

    // forceinline: hot render-pass insertion path inlines pool node allocation directly into GetOrCreateRenderPassIndex.
    static __forceinline PassIndexNode* CreateHead(unsigned int item)
    {
        AutoMemContext context(0x20u);
        BSSpinLockGuard guard(g_passIndexPoolLock);
        if (g_freePassIndexNodes) {
            PassIndexNode* node = g_freePassIndexNodes;
            if (item > 0u) {
                g_freePassIndexNodes->value = item;
            }
            g_freePassIndexNodes = g_freePassIndexNodes->next;
            node->next = nullptr;
            return node;
        }
        return new PassIndexNode(item);
    }

    // forceinline: hot render-pass insertion path inlines pool node allocation directly into GetOrCreateRenderPassIndex.
    static __forceinline PassIndexNode* CreateNode(const unsigned int& item)
    {
        AutoMemContext context(0x20u);
        BSSpinLockGuard guard(g_passIndexPoolLock);
        if (g_freePassIndexNodes) {
            PassIndexNode* node = g_freePassIndexNodes;
            g_freePassIndexNodes->value = item;
            g_freePassIndexNodes = g_freePassIndexNodes->next;
            node->next = nullptr;
            return node;
        }
        return new PassIndexNode(item);
    }

    // forceinline: hot render-pass insertion path inlines head replacement in the sorted active pass list.
    __forceinline void PushFront(const unsigned int& item)
    {
        unsigned int old = value;
        if (old) {
            PassIndexNode* node = CreateHead(old);
            node->next = next;
            next = node;
        }
        value = item;
    }

    // forceinline: hot render-pass insertion path inlines sorted pass-index insertion into GetOrCreateRenderPassIndex.
    __forceinline void InsertSorted(const unsigned int& item)
    {
        if (item) {
            PassIndexNode* node = this;
            PassIndexNode* previous = nullptr;
            bool inserted = false;
            while (node && !inserted) {
                if (!node->value) {
                    node->value = item;
                    inserted = true;
                } else if (item < node->value && !previous) {
                    PushFront(item);
                    inserted = true;
                } else if (item < node->value) {
                    PassIndexNode* entry = CreateNode(item);
                    previous->next = entry;
                    entry->next = node;
                    inserted = true;
                } else if (!node->next) {
                    node->next = CreateNode(item);
                    inserted = true;
                }
                previous = node;
                node = node->next;
            }
        }
    }
};
static_assert(sizeof(PassIndexNode) == 0x10, "PassIndexNode size");

struct ArrayAllocator
{
    void* data;
    unsigned int capacity;

    bool Allocate(unsigned int count, unsigned int itemSize);
    bool Reallocate(unsigned int newCount, unsigned int oldCount, unsigned int from, unsigned int to, unsigned int itemSize);
    void Deallocate();
};

struct ArrayFunctor
{
    ArrayAllocator* allocator;

    explicit ArrayFunctor(ArrayAllocator* p) : allocator(p) {}
    virtual bool Allocate(unsigned int count, unsigned int itemSize) const
    {
        return allocator->Allocate(count, itemSize);
    }
    virtual bool Reallocate(unsigned int newCount, unsigned int oldCount, unsigned int from, unsigned int to, unsigned int itemSize) const
    {
        return allocator->Reallocate(newCount, oldCount, from, to, itemSize);
    }
    virtual void Deallocate() const { allocator->Deallocate(); }
    virtual ~ArrayFunctor() {}
};

class BSTArrayBase
{
public:
    unsigned int size;

    unsigned int AddUninitialized(const ArrayFunctor& functor, unsigned int capacity, unsigned int itemSize);
};

template <class T>
class BSTArray : public ArrayAllocator, public BSTArrayBase
{
public:
    T& operator[](unsigned int index) { return static_cast<T*>(data)[index]; }

    // Append a default-initialized element to the array.
    void Add()
    {
        unsigned int index = AddUninitialized(ArrayFunctor(this), capacity, sizeof(T));
        if (index != 0xffffffffu) {
            new (&(*this)[index]) T();
        }
    }
};

class BSBatchRenderer
{
public:
    struct PassGroup
    {
        BSRenderPass* passes[5];
        unsigned int validPassBits;

        PassGroup() : validPassBits(0u)
        {
            for (unsigned int i = 0u; i < 5u; ++i) {
                passes[i] = nullptr;
            }
        }
    };

    struct PassLookupTable
    {
        unsigned int unrecovered00;
        unsigned int capacity;
        unsigned int freeCount;
        unsigned char unrecovered00C[0x30 - 0x0C];

        bool InsertEntry(const unsigned int& key, const unsigned int& value, unsigned int* outValue);

        // forceinline: thin forwarding wrapper for hash-table lookup insertion in the hot render-pass path.
        __forceinline bool Insert(const unsigned int& key, unsigned int value, unsigned int* outValue)
        {
            return InsertEntry(key, value, outValue);
        }
    };

    void GetOrCreateRenderPassIndex(int* slot, unsigned int* groupIndex, BSRenderPass* pass, unsigned int technique);

    unsigned char unrecovered000[0x08];
    BSTArray<PassGroup> renderPass;
    unsigned char unrecovered020[0x08];
    PassLookupTable lookup;
    PassIndexNode activePassIndexList;
};

static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "BSBatchRenderer::PassGroup size");
static_assert(offsetof(BSBatchRenderer::PassGroup, validPassBits) == 0x28, "PassGroup::validPassBits offset");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "BSBatchRenderer::renderPass offset");
static_assert(offsetof(BSBatchRenderer, lookup) == 0x28, "BSBatchRenderer::lookup offset");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "BSBatchRenderer::activePassIndexList offset");
