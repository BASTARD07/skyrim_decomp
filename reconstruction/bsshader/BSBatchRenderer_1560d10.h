// Source exposure: mixed (community headers, FNV and Fallout 3 sibling patterns, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with adapted lock-release and allocation-context helpers credited below.
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSBatchRenderer, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSGeometry, BSShaderProperty, NiAlphaProperty, AutoMemContext, passes, validPassBits, renderPass, activePassIndexList, geometry, alphaProperty, shaderProperty, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, BSSpinLockGuard, BSTArrayBase, BSTArray, MemoryManager, Allocate, Unlock, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// PassIndexNode, PassLookupTable, ArrayAllocator, ArrayFunctor, GetCurrentThreadId, g_memoryContext, g_memoryManager, g_memoryState, g_freePassIndexNodes, g_passIndexPoolLock, EnsureInit, Reallocate, Deallocate, AddUninitialized, Add, Insert, InsertEntry, UnlinkFreeHead, CreateHead, CreateNode, PushFront, owner, count, lock, previous, value, next, freeCount, allocator, lookup, unrecovered00, unrecovered000, unrecovered00C, unrecovered020: GUESS(low) STANDIN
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
    // Release the guarded spin lock when leaving scope.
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

    // Save the calling thread's memory context and install the new category.
    explicit AutoMemContext(unsigned int context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    // Restore the saved memory context on scope exit.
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

    // Initialize a list node with a technique id and null tail link.
    PassIndexNode(const unsigned int& item) : value(item), next(nullptr) {}

    // Allocate raw node storage from the global engine memory manager.
    static void* operator new(std::size_t size)
    {
        if (g_memoryState != 2u) {
            g_memoryManager.EnsureInit(&g_memoryState);
        }
        return g_memoryManager.Allocate(size, 0u, false);
    }

    // Unlink the head of the global free list after populating its value.
    static PassIndexNode* UnlinkFreeHead(PassIndexNode* node)
    {
        g_freePassIndexNodes = g_freePassIndexNodes->next;
        node->next = nullptr;
        return node;
    }

    // Obtain a node for a displaced list head from the global pool or heap.
    static PassIndexNode* CreateHead(unsigned int item)
    {
        AutoMemContext context(0x20u);
        BSSpinLockGuard guard(g_passIndexPoolLock);
        if (g_freePassIndexNodes) {
            PassIndexNode* node = g_freePassIndexNodes;
            // NOTE: original re-tests item non-zero before writing into a recycled pool node (R36).
            if (item > 0u) {
                g_freePassIndexNodes->value = item;
            }
            return UnlinkFreeHead(node);
        }
        return new PassIndexNode(item);
    }

    // Obtain a node for a new pass entry from the global pool or heap.
    // __forceinline: hot render-pass pool allocation helper inlined at both list insertion sites.
    static __forceinline PassIndexNode* CreateNode(const unsigned int& item)
    {
        AutoMemContext context(0x20u);
        BSSpinLockGuard guard(g_passIndexPoolLock);
        if (g_freePassIndexNodes) {
            PassIndexNode* node = g_freePassIndexNodes;
            g_freePassIndexNodes->value = item;
            return UnlinkFreeHead(node);
        }
        return new PassIndexNode(item);
    }

    // Insert a pass index at the head of the list, shifting any existing head into a new node.
    void PushFront(const unsigned int& item)
    {
        unsigned int old = value;
        if (old) {
            PassIndexNode* node = CreateHead(old);
            node->next = next;
            next = node;
        }
        value = item;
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

    // Bind the functor to the target array allocator.
    explicit ArrayFunctor(ArrayAllocator* p) : allocator(p) {}
    // Forward array buffer allocation to the bound allocator.
    virtual bool Allocate(unsigned int count, unsigned int itemSize) const
    {
        return allocator->Allocate(count, itemSize);
    }
    // Forward array buffer reallocation to the bound allocator.
    virtual bool Reallocate(unsigned int newCount, unsigned int oldCount, unsigned int from, unsigned int to, unsigned int itemSize) const
    {
        return allocator->Reallocate(newCount, oldCount, from, to, itemSize);
    }
    // Forward array buffer deallocation to the bound allocator.
    virtual void Deallocate() const { allocator->Deallocate(); }
    // Destroy the allocator functor.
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
    // Access an element by zero-based index.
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

        // Zero-initialize all five render-pass buckets and clear the valid bitmask.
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

        // Insert a technique-to-group mapping by passing the candidate index by value.
        bool Insert(const unsigned int& key, unsigned int value, unsigned int* outValue)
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
