// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing; sibling resemblance lines below were added after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (NiRefObject::IncRefCount; written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer::~NiPointer; written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList::GetNext; written independently, not opened).
// NiRefObject, NiPointer, BSSpinLock, BSLight, NiAVObject, BSMultiBoundRoom, BSPortal, BSPortalSharedNode, BSOcclusionShape, BSPortalGraph, ShadowSceneNode, BSTArrayBase, BSTArrayHeapAllocator, BSTArray, NiTListItem, NiTPointerList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ResetScene, ClearLightArrays, ProcessQueuedLights, RemoveLightAssociations, activeLights, activeShadowLights, lightQueueAdd, lightQueueRemove, lightQueueLock, litGeometry, particleNodes, actorRootNodes, objectListLock, portalGraph, allowLightRemoveQueues: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk190: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayIterator, BSAutoLock, GetCurrentThreadId, reserved0C, reserved14, unk120, unk200, unk230, rooms, portals, portalSharedNodes, lights, portal, portalSharedNode, portalList, occluderList, joinedMultiBoundList, occlusionShapes, a_portalGraph: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t reserved0C;

    // Atomically increment the intrusive reference count.
    void IncRefCount()
    {
        // atomic reference count increment on shared engine object
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrement the intrusive reference count and destroy on zero.
    void DecRefCount()
    {
        // atomic reference count decrement before possible object deletion
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    // Initialize an empty intrusive pointer.
    NiPointer() : m_pObject(nullptr) {}
    // Release the owned reference on destruction.
    ~NiPointer() { Release(m_pObject); }

    // Decrement the target reference count when non-null.
    void Release(T* a_obj)
    {
        if (a_obj) {
            a_obj->DecRefCount();
        }
    }

    // Implicitly convert to the underlying raw pointer.
    operator T*() const { return m_pObject; }
    // Access members of the managed object.
    T* operator->() const { return m_pObject; }

    T* m_pObject;
};

class BSTArrayBase
{
public:
    void RemoveElements(void* a_data, std::uint32_t a_dstIdx, std::uint32_t a_srcIdx, std::uint32_t a_count, std::uint32_t a_elemSize);

    std::uint32_t iSize;
};

class BSTArrayHeapAllocator
{
public:
    void Deallocate();
    // Return the heap buffer pointer.
    void* QBuffer() const { return pBuffer; }

    void* pBuffer;
    std::uint32_t iAllocSize;
};

template <class T>
class BSTArrayIterator
{
public:
    // Initialize the iterator from an element pointer.
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}
    // Copy an iterator position.
    BSTArrayIterator(const BSTArrayIterator& a_other) : pCurrent(a_other.pCurrent) {}
    // Destroy the iterator.
    ~BSTArrayIterator() {}

    // Dereference the current element.
    T& operator*() const { return *pCurrent; }
    // Advance to the next element.
    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }
    // Compare two iterators for inequality.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Return an iterator to the first element, or null when empty.
    BSTArrayIterator<T> begin()
    {
        if (!this->iSize) {
            return BSTArrayIterator<T>(nullptr);
        }
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()));
    }

    // Return an iterator past the last element, or null when empty.
    BSTArrayIterator<T> end()
    {
        if (!this->iSize) {
            return BSTArrayIterator<T>(nullptr);
        }
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()) + this->iSize);
    }

    // Access an element by index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }

    // Invoke destructors for a contiguous range of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = static_cast<T*>(A::QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }

    // Destroy all elements and optionally free the buffer.
    void Clear(bool a_free)
    {
        if (A::QBuffer()) {
            DestructItems(0, this->iSize);
            if (a_free) {
                A::Deallocate();
            }
            this->iSize = 0;
        }
    }

    // Linearly search for a_item starting at a_start and return its index or 0xFFFFFFFF.
    std::uint32_t GetItemIndex(const T& a_item, std::uint32_t a_start = 0) const
    {
        std::uint32_t index = 0xFFFFFFFFu;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = a_start; i < count && index == 0xFFFFFFFFu; ++i) {
            if (static_cast<T*>(A::QBuffer())[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Destroy a_count elements starting at a_index and shift trailing elements down.
    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == this->iSize) {
            Clear(false);
        } else {
            DestructItems(a_index, a_count);
            this->RemoveElements(A::QBuffer(), a_index, a_index + a_count, this->iSize - a_index - a_count, sizeof(T));
            this->iSize -= a_count;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class T>
struct NiTListItem
{
    NiTListItem* next;
    NiTListItem* previous;
    T element;
};
static_assert(sizeof(NiTListItem<void*>) == 0x18, "NiTListItem size");

template <class T>
class NiTPointerList
{
public:
    // Return the head node for forward list iteration.
    NiTListItem<T>* GetHeadPos() const { return head; }

    // Return the current element and advance the cursor to the next node.
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& elem = a_pos->element;
        a_pos = a_pos->next;
        return elem;
    }

    // Delete every node in the list and reset head, tail, and count.
    void RemoveAll()
    {
        NiTListItem<T>* curr = head;
        while (curr) {
            NiTListItem<T>* del = curr;
            curr = curr->next;
            del->element = nullptr;
            delete del;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    NiTListItem<T>* head;
    NiTListItem<T>* tail;
    std::uint32_t count;
    std::uint32_t reserved14;
};
static_assert(sizeof(NiTPointerList<void*>) == 0x18, "NiTPointerList size");

class BSSpinLock
{
public:
    // Release one recursive acquisition of the spin lock held by the calling thread.
    void Unlock()
    {
        // load fence before checking lock ownership against current thread
        _mm_lfence();
        std::uint32_t myThreadID = GetCurrentThreadId();
        if (owningThread == myThreadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // memory fence before releasing final spinlock acquisition count
                _mm_mfence();
                // atomic compare-exchange to release spinlock count from one to zero
                _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 0, 1);
            } else {
                // atomic decrement for nested spinlock re-entry release
                _InterlockedDecrement(reinterpret_cast<long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class BSAutoLock
{
public:
    // noexcept: the out-of-line spin-lock constructor (0x199fa0) does not throw and has no unwind edge in the target's EH table.
    explicit BSAutoLock(BSSpinLock* a_lock) noexcept;
    // Release the guarded spin lock on scope exit.
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

class BSMultiBoundRoom;
class BSPortal;
class BSPortalSharedNode;
class BSOcclusionShape;

class NiAVObject : public NiRefObject
{
};

class BSLight : public NiRefObject
{
public:
    std::uint8_t unk10[0xC8];
    BSTArray<BSMultiBoundRoom*> rooms;
    BSTArray<BSPortal*> portals;
    BSTArray<BSPortalSharedNode*> portalSharedNodes;
    std::uint8_t unk120[0x20];
};
static_assert(offsetof(BSLight, rooms) == 0xD8, "BSLight::rooms offset");
static_assert(offsetof(BSLight, portals) == 0xF0, "BSLight::portals offset");

class BSPortalSharedNode : public NiRefObject
{
public:
    std::uint8_t unk10[0x118];
    BSTArray<BSLight*> lights;
    void* portal;
};
static_assert(offsetof(BSPortalSharedNode, lights) == 0x128, "BSPortalSharedNode::lights offset");

class BSPortal : public NiRefObject
{
public:
    std::uint8_t unk10[0x118];
    NiPointer<BSPortalSharedNode> portalSharedNode;
};
static_assert(offsetof(BSPortal, portalSharedNode) == 0x128, "BSPortal::portalSharedNode offset");

class BSMultiBoundRoom : public NiRefObject
{
public:
    std::uint8_t unk10[0x128];
    NiTPointerList<BSPortal*> portalList;
    NiTPointerList<BSOcclusionShape*> occluderList;
    NiTPointerList<void*> joinedMultiBoundList;
    BSTArray<BSLight*> lights;
};
static_assert(offsetof(BSMultiBoundRoom, portalList) == 0x138, "BSMultiBoundRoom::portalList offset");
static_assert(offsetof(BSMultiBoundRoom, lights) == 0x180, "BSMultiBoundRoom::lights offset");

class BSPortalGraph : public NiRefObject
{
public:
    NiTPointerList<BSOcclusionShape*> occlusionShapes;
    NiTPointerList<BSPortal*> portals;
    BSTArray<NiPointer<BSMultiBoundRoom>> rooms;
};
static_assert(offsetof(BSPortalGraph, occlusionShapes) == 0x10, "BSPortalGraph::occlusionShapes offset");
static_assert(offsetof(BSPortalGraph, rooms) == 0x40, "BSPortalGraph::rooms offset");

class ShadowSceneNode : public NiRefObject
{
public:
    void ClearLightArrays();
    void ProcessQueuedLights(bool a_arg);
    void RemoveLightAssociations(bool a_arg);
    void ResetScene(BSPortalGraph* a_portalGraph);  // compared: 0x1511980

    std::uint8_t unk10[0x120];
    BSTArray<NiPointer<BSLight>> activeLights;
    BSTArray<NiPointer<BSLight>> activeShadowLights;
    BSTArray<NiPointer<BSLight>> lightQueueAdd;
    BSTArray<NiPointer<BSLight>> lightQueueRemove;
    BSTArray<NiPointer<BSLight>> unk190;
    BSSpinLock lightQueueLock;
    BSTArray<NiPointer<NiAVObject>> litGeometry;
    BSTArray<NiPointer<NiAVObject>> particleNodes;
    BSTArray<NiPointer<NiAVObject>> actorRootNodes;
    BSSpinLock objectListLock;
    std::uint8_t unk200[0x28];
    BSPortalGraph* portalGraph;
    std::uint8_t unk230[0xD0];
    bool allowLightRemoveQueues;
};
static_assert(offsetof(ShadowSceneNode, lightQueueAdd) == 0x160, "lightQueueAdd offset");
static_assert(offsetof(ShadowSceneNode, lightQueueLock) == 0x1A8, "lightQueueLock offset");
static_assert(offsetof(ShadowSceneNode, litGeometry) == 0x1B0, "litGeometry offset");
static_assert(offsetof(ShadowSceneNode, objectListLock) == 0x1F8, "objectListLock offset");
static_assert(offsetof(ShadowSceneNode, portalGraph) == 0x228, "portalGraph offset");
static_assert(offsetof(ShadowSceneNode, allowLightRemoveQueues) == 0x300, "allowLightRemoveQueues offset");
