// Source exposure: mixed (project reconstructions with community and sibling ancestry, pinned listing and CrashLogger names).
// Code origin: original queue and object walks from the listing with project helpers credited in the unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (NiRefObject::IncRefCount, standard interlocked increment; not opened).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer::NiPointer constructor).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer::NiPointer constructor).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer::~NiPointer destructor).
// ShadowSceneNode, RemoveLightAssociations, UnlinkLight, UnlinkChildLights, BSLight, BSShadowLight, BSShaderPropertyLightData, RemoveGeometryFromLights, BSSpinLock, BSPortalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiLight, BSLensFlareSpriteRenderData, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiRefObject, NiAVObject, NiNode, AsNode, AsGeometry, GetRTTI, FlushAlwaysRenderChildAdds, RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// particleNodes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueueIterator, LensFlareView, LightQueueGuard, ObjectLockGuard, GeometryView, ShaderPropertyView, RemoveAt, RemoveFast: GUESS(low) STANDIN
// queuedRemove, lightQueueRemove, lightQueueLock, alwaysRenderObjects, objectListLock, owningThread, lockCount, partial layouts: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiRTTI;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Shared references are counted atomically. Only the last release deletes the object.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // Only the final atomic release destroys the object.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};

class NiAVObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;
    virtual NiNode* AsNode();
    virtual NiSwitchNode* AsSwitchNode();
    virtual BSFadeNode* AsFadeNode();
    virtual BSMultiBoundNode* AsMultiBoundNode();
    virtual BSGeometry* AsGeometry();

    std::uint8_t unknown10[0x110 - 0x10];
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t unknown110[0x128 - 0x110];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSPortalGraph;
class BSLight;
class NiLight;
class BSCullingProcess;
class BSTArrayBase
{
public:
    void RemoveElements(void*, unsigned, unsigned, unsigned, unsigned);
    unsigned iSize;
};

class BSTArrayHeapAllocator
{
public:
    void* pBuffer;
    unsigned iAllocSize;
    void* QBuffer() { return pBuffer; }
    void Deallocate();
};

template <class T>
class QueueIterator
{
public:
    QueueIterator(T* a_current) : pCurrent(a_current) {}
    QueueIterator(const QueueIterator& a_other) : pCurrent(a_other.pCurrent) {}
    ~QueueIterator() {}
    T& operator*() const { return *pCurrent; }
    QueueIterator& operator++() { ++pCurrent; return *this; }
    bool operator!=(QueueIterator a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(true); }
    QueueIterator<T> begin()
    {
        if (!this->iSize) {
            return QueueIterator<T>(nullptr);
        }
        return QueueIterator<T>(static_cast<T*>(A::QBuffer()));
    }
    QueueIterator<T> end()
    {
        if (!this->iSize) {
            return QueueIterator<T>(nullptr);
        }
        return QueueIterator<T>(static_cast<T*>(A::QBuffer()) + this->iSize);
    }
    unsigned size() const { return this->iSize; }
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    // Compute the source index after releasing the erased entries.
    void RemoveAt(unsigned index, unsigned count, unsigned move)
    {
        T* first = &(*this)[index];
        for (unsigned i = 0; i < count; ++i) {
            (first++)->~T();
        }
        this->RemoveElements(A::QBuffer(), index, this->iSize - move, move, sizeof(T));
        this->iSize -= count;
    }
    void RemoveFast(unsigned index, unsigned count)
    {
        unsigned move = this->iSize - index - count;
        if (move >= count) {
            move = count;
        }
        RemoveAt(index, count, move);
    }
    QueueIterator<T> erase(QueueIterator<T> a_pos)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_pos.pCurrent - &(*this)[0]);
        unsigned tail = this->iSize - index - 1;
        RemoveAt(index, 1, tail < 1 ? tail : 1);
        if (!this->iSize) {
            return QueueIterator<T>(nullptr);
        }
        return QueueIterator<T>(&(*this)[index]);
    }
    void Clear(bool abFree)
    {
        if (A::QBuffer()) {
            std::uint32_t count = this->iSize;
            T* pItem = static_cast<T*>(A::QBuffer());
            for (std::uint32_t i = 0; i < count; ++i) {
                pItem->~T();
                ++pItem;
            }
            if (abFree) {
                A::Deallocate();
            }
            this->iSize = 0;
        }
    }
};

class BSSpinLock
{
public:
    void Lock(unsigned = 0);
    void Unlock();

    std::uint32_t owningThread;
    long lockCount;
};

// The constructor at 0x199fa0 acquires the light queue lock out of line.
class LightQueueGuard
{
public:
    explicit LightQueueGuard(BSSpinLock* a_lock) noexcept;
    ~LightQueueGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& ptr) : m_pObject(Acquire(ptr.m_pObject)) {}
    NiPointer() : m_pObject(0) {}
    NiPointer(T* pObject)
    {
        m_pObject = pObject;
        if (m_pObject) {
            m_pObject->IncRefCount();
        }
    }
    ~NiPointer() { Release(m_pObject); }
    operator T*() const { return m_pObject; }
    T* operator->() const { return m_pObject; }
    NiPointer& operator=(T* pObject)
    {
        if (m_pObject != pObject) {
            T* pOld = m_pObject;
            m_pObject = Acquire(pObject);
            Release(pOld);
        }
        return *this;
    }

    T* Acquire(T* pObject)
    {
        if (pObject) {
            pObject->IncRefCount();
        }
        return pObject;
    }
    void Release(T* pObject)
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    T* m_pObject;
};

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    virtual void Unk_02();  // 02

    std::uint8_t unknown10[0x40 - 0x10];
    NiPointer<NiRefObject> texture;  // 40
};

class LensFlareView
{
public:
    float fadeDistRadiusScale;  // 00
    float colorInfluence;  // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>> sprites;  // 08
};

class BSLight : public NiRefObject
{
public:
    virtual bool Unk_02(NiLight*);
    virtual bool Unk_03();
    void ReleasePortalGraph();
    std::uint8_t unknown10[0x120 - 0x10];
    BSPortalGraph* portalGraph;
    BSCullingProcess* cullingProcess;
    NiPointer<NiAVObject> objectNode;
    LensFlareView* lensFlareData;
};

class BSShadowLight : public BSLight
{
};

class BSPortalGraph
{
public:
    void FlushAlwaysRenderChildAdds();
};

struct BSShaderPropertyLightData
{
    void RemoveGeometryFromLights(NiAVObject* a_geometry);
};

struct ShaderPropertyView
{
    std::uint8_t unknown00[0x70];
    BSShaderPropertyLightData* lightData;  // 70
};

struct GeometryView : public NiAVObject
{
    std::uint8_t unknown110[0x128 - 0x110];
    ShaderPropertyView* shaderProperty;  // 128
};

class ShadowSceneNode : public NiNode
{
public:
    void RemoveLightAssociations(NiAVObject* filter);  // compared: 0x150dbf0
    void UnlinkLight(const NiPointer<BSLight>& light);
    void UnlinkChildLights(NiNode* node);
    std::uint8_t unknown128[8];
    BSTArray<NiPointer<BSLight>> activeLights;
    BSTArray<NiPointer<BSLight>> shadowLights;
    std::uint8_t unknown160[0x18];
    BSTArray<NiPointer<BSLight>> queuedRemove;
    BSTArray<NiPointer<BSLight>> lightQueueRemove;
    BSSpinLock lightQueueLock;
    BSTArray<NiPointer<NiAVObject>> alwaysRenderObjects;
    BSTArray<NiPointer<NiAVObject>> particleNodes;
    std::uint8_t unknown1E0[0x18];
    BSSpinLock objectListLock;
    std::uint8_t unknown200[0x28];
    BSPortalGraph* portalGraph;
    BSTArray<BSShadowLight*> shadowCasterLights;
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
inline void BSSpinLock::Lock(std::uint32_t pauseAttempts)
{
    std::uint32_t myThreadID = GetCurrentThreadId();
    // Order subsequent owner load after thread id query.
    _mm_lfence();
    if (owningThread == myThreadID) {
        // Recursive acquisition on the owning thread.
        _InterlockedIncrement(&lockCount);
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        // Fast-path uncontended acquisition from zero to one.
        bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Back off briefly before re-testing the lock.
                _mm_pause();
                // Retry uncontended lock acquisition after pause.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000u) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Retry lock acquisition after yielding the thread.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            }
            // Order subsequent reads after acquiring ownership.
            _mm_lfence();
        }
        owningThread = myThreadID;
        // Publish new owning thread id to other cores.
        _mm_sfence();
    }
}

// Releases one level of the lock.
inline void BSSpinLock::Unlock()
{
    // Order owner check after protected critical-section loads.
    _mm_lfence();
    if (owningThread == GetCurrentThreadId()) {
        if (lockCount == 1) {
            owningThread = 0;
            // Publish cleared owner before releasing lock count.
            _mm_mfence();
            // Release final recursive count back to zero.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        } else {
            // Decrement nested recursive acquisition count.
            _InterlockedDecrement(&lockCount);
        }
    }
}

// noinline: ShadowSceneNode::UnlinkLight (0x150d240, matched in ShadowSceneNode_R5A4.cpp) is called out of line in the same translation unit.
__declspec(noinline) inline void ShadowSceneNode::UnlinkLight(const NiPointer<BSLight>& a_light)
{
    BSTArray<NiPointer<BSLight>>* lights = &activeLights;
    if (a_light->Unk_03()) {
        lights = &shadowLights;
        for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
            if (shadowCasterLights[i] == static_cast<BSShadowLight*>(a_light.m_pObject)) {
                shadowCasterLights[i] = nullptr;
            }
        }
    }
    if (!a_light->objectNode && a_light->portalGraph == portalGraph && portalGraph) {
        a_light->ReleasePortalGraph();
    }
    LensFlareView* flare = a_light->lensFlareData;
    if (flare) {
        for (auto it = flare->sprites.begin(); it != flare->sprites.end(); ++it) {
            BSLensFlareSpriteRenderData* sprite = *it;
            sprite->texture = nullptr;
        }
    }
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < lights->iSize && index == 0xFFFFFFFF; ++i) {
        if ((*lights)[i] == a_light) {
            index = i;
        }
    }
    if (index < lights->iSize) {
        lights->RemoveFast(index, 1);
    }
}

struct ObjectLockGuard
{
    BSSpinLock* lock;
    explicit ObjectLockGuard(BSSpinLock* value) noexcept : lock(value) { lock->Lock(); }
    ~ObjectLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }
};
