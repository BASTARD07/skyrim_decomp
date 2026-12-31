// Source exposure: mixed (community headers, sibling declarations, Fallout 4 sibling resemblances, and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, BSSpinLock, LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, shadowmapIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// unk54, Function1586d80: GUESS(low); the radius slot of a cull descriptor and the culling process call that takes the second accumulator
// view structs, padding: GUESS(low); shapes measured from the listing
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// NiPoint3, NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer constructor)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (NiPointer copy assignment)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer destructor)
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, shadowCasterLights, sceneGraphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// queue arrays, padding: GUESS(low); shapes measured from the listing
// Code origin: reconstruction from the pinned image listing with adapted sibling helpers credited here and in the included headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 resembles NiPointer::~NiPointer (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e9d530.cpp:59 resembles NiPointer::operator= (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:299 resembles NiPointer::NiPointer (source unopened, CC0-1.0)
// ShadowSceneNode_E5: GUESS(low); the unit name
// NiPointer::NiPointer, NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// NiPointer::NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN
// NiCamera, NiLight, BSShaderAccumulator, BSCullingProcess: GUESS(low); names used in the shadow passes
// ShadowLightTail: GUESS(low); the member at 528 of a shadow light, destroyed out of line
// NiMatrix3, NiFrustum, UpdateTimeFlags: GUESS(low); shapes measured from the listing
// MemoryContextScope::~MemoryContextScope: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit, body in CullBound_10dfb0.h
// MemoryContextScope::~MemoryContextScope: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit, body in CullBound_10dfb0.h
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit, body in FocusFrustum_10dfb0.h
// NiTPointerList::GetNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit, body in FocusFrustum_10dfb0.h
// BSShaderAccumulator::operator new: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit, body in BSShaderAccumulator_1581e90.h
// ShadowmapDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowLight::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes, NiCullingProcess, BSOcclusionShape layouts: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::SetFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BSCullingProcess at slot 15: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class ShadowSceneNode_E5
{
};

#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiNode.h"
#include "FocusFrustum_10dfb0.h"
#include "../bscore/BSSpinLock.h"

// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTArrayIterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// pBuffer, iAllocSize, iSize: GUESS(low)
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t, std::uint32_t) const = 0;
        virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);
    bool InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t iSize;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    void* QBuffer();
    std::uint32_t QAllocSize() const;

    void* pBuffer;
    std::uint32_t iAllocSize;
};

inline void* BSTArrayHeapAllocator::QBuffer() { return pBuffer; }
inline std::uint32_t BSTArrayHeapAllocator::QAllocSize() const { return iAllocSize; }

// BSScrapArrayAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the layout comes from the PDB output
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    void* QBuffer() { return pData; }
    std::uint32_t QAllocSize() const { return iCapacity; }

    void* pAllocator = nullptr;
    void* pData = nullptr;
    std::uint32_t iCapacity = 0;
    std::uint32_t unknown14;
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    virtual ~BSTArrayAllocatorFunctor() {}
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const { return pAllocator->Allocate(a_count, a_itemSize); }
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    virtual void Deallocate() const { pAllocator->Deallocate(); }

    A* pAllocator;
};

template <class T>
class BSTArrayIterator
{
public:
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}
    BSTArrayIterator(const BSTArrayIterator& a_other) : pCurrent(a_other.pCurrent) {}
    ~BSTArrayIterator() {}
    T& operator*() const { return *pCurrent; }
    BSTArrayIterator& operator++() { ++pCurrent; return *this; }
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(true); }
    BSTArrayIterator<T> begin()
    {
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()));
    }
    BSTArrayIterator<T> end()
    {
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()) + this->iSize);
    }
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    std::uint32_t QAllocSize() const { return A::QAllocSize(); }
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), QAllocSize(), sizeof(T));
    }
    std::uint32_t Add(const T& a_item)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xffffffff) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_item);
        }
        return index;
    }
    void Remove(std::uint32_t aiPos, std::uint32_t aiCount);
    BSTArrayIterator<T> erase(BSTArrayIterator<T> a_pos)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_pos.pCurrent - &(*this)[0]);
        Remove(index, 1);
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(&(*this)[index]);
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
    // noinline: the engine keeps SetSize as its own function that its callers call
    __declspec(noinline) bool SetSize(std::uint32_t aiSize);
    // noinline: the engine keeps this as its own function that SetSize calls
    __declspec(noinline) void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount);
    // noinline: the engine keeps this as its own function that SetSize calls
    __declspec(noinline) void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount);
    template <class U>
    void Add(U a_arg)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xffffffff) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
    }
};

template <class T, class A>
inline void BSTArray<T, A>::ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        new (pItem) T;
        ++pItem;
    }
}

template <class T, class A>
inline void BSTArray<T, A>::DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        pItem->~T();
        ++pItem;
    }
}

template <class T, class A>
inline bool BSTArray<T, A>::SetSize(std::uint32_t aiSize)
{
    bool bResult = true;
    if (aiSize == 0) {
        T* pItem = static_cast<T*>(A::QBuffer());
        if (pItem) {
            std::uint32_t count = this->iSize;
            for (std::uint32_t i = 0; i < count; ++i) {
                pItem->~T();
                ++pItem;
            }
        }
    } else if (aiSize == this->iSize) {
        bResult = true;
    } else if (aiSize > QAllocSize()) {
        if (!QAllocSize()) {
            bResult = A::Allocate(aiSize, sizeof(T));
        } else {
            bResult = A::Reallocate(aiSize, this->iSize, 0, 0, sizeof(T));
        }
        if (bResult) {
            ConstructDefaultItems(this->iSize, aiSize - this->iSize);
        }
    } else if (aiSize < this->iSize) {
        DestructItems(aiSize, this->iSize - aiSize);
    } else {
        ConstructDefaultItems(this->iSize, aiSize - this->iSize);
    }
    if (bResult) {
        this->iSize = aiSize;
    }
    return bResult;
}

#include "BSAutoLock.h"

// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_pObject: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Acquire, Release, copy shape: GUESS(low); two stores of the pointer in the copy constructor
template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& ptr) : m_pObject(ptr.m_pObject) { m_pObject = Acquire(ptr.m_pObject); }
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
    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs.m_pObject; }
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

// AllocateGameObject: GUESS(low); the engine allocator used by the class allocation functions
class NiVisibleArray;
class NiCamera;

// BSCullingProcess: GUESS(low); the lower slots are placeholders

class BSShaderAccumulator;

class BSCullingProcess
{
public:
    explicit BSCullingProcess(NiVisibleArray* a_visibleSet);
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual ~BSCullingProcess();  // 15
    void ClearCollectedGeometry();
    void Function1586d80(BSShaderAccumulator* a_accumulator);

    std::uint8_t unknown08[0x18 - 0x08];
    NiCamera* camera;  // 18
    std::uint8_t unknown20[0xAC - 0x20];
    std::uint8_t customCullPlanes[0x70];  // AC
    std::uint8_t unk11C;  // 11C
    std::uint8_t unknown11D;
    bool ignorePreprocess;  // 11E
    bool doCustomCullPlanes;  // 11F
    std::uint8_t unknown120[0x30190 - 0x120];
    void* unk30190;  // 30190
    std::uint32_t cullMode;  // 30198
    std::uint8_t unknown3019C[0x30230 - 0x3019C];
};

#include "NiCamera_1581e90.h"
#include "BSShaderAccumulator_1581e90.h"
#include "BSLight_1581e90.h"
#include "NiCullingProcess_1581e90.h"

// BSMultiBoundShape, BSMultiBoundSphere: EXE_RTTI; the layout below is measured from the listing
// WithinFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
extern volatile long g_niTotalObjects;

class BSMultiBoundShape
{
public:
    BSMultiBoundShape();
    virtual ~BSMultiBoundShape()
    {
        // atomic count: every counted object shares the global object total
        _InterlockedDecrement(&g_niTotalObjects);
    }
    virtual void DeleteThis();

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;  // 0C
    std::uint32_t flags;  // 10
    std::uint32_t pad14;  // 14
};

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    BSMultiBoundSphere(const NiPoint3& a_center, float a_radius)
    {
        center = a_center;
        radius = a_radius;
    }
    bool WithinFrustum(NiFrustumPlanes* a_planes);

    NiPoint3 center;  // 18
    float radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

// CullDescriptor, DispatchCullAndAccumulate: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk18, unk20, unk28, unk38, unk5D, unk5E, unk5F, unk60, unk61, CullRoot, SceneGraphEntry, SceneRootHolder, ResetPasses: GUESS(low); shapes measured from the listing
struct CullGeometryList
{
    CullGeometryList();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    std::uint8_t unknown00[0x140];
};

struct CullRoot : public NiRefCounted
{
};

struct SceneRootHolder
{
    std::uint8_t unknown00[0x18];
    CullRoot* sceneRoot;  // 18
};

struct SceneGraphEntry
{
    std::uint8_t unknown00[0x118];
    SceneRootHolder* rootHolder;  // 118
};

// g_sceneGraphs, g_lodFadeLimit, g_shadowmapExtent, g_shadowmapSize: GUESS(low); the per-scene-graph entries every shadow accumulator keeps a pointer to, the squared-distance limit for fading a light out, a 16-bit size copied into a descriptor and the edge length in texels of the shadow map
extern SceneGraphEntry* g_sceneGraphs[];
extern float g_lodFadeLimit;
extern std::uint16_t g_shadowmapExtent;
extern std::uint32_t g_shadowmapSize;

struct CullDescriptor
{
    CullDescriptor();

    NiPointer<BSShaderAccumulator> accumulator;  // 00
    NiPointer<NiRefCounted> unk08;  // 08
    NiPointer<NiCamera> camera;  // 10
    const void* unk18;  // 18
    const void* unk20;  // 20
    const void* unk28;  // 28
    BSCullingProcess* geometryListProcess;  // 30
    const void* unk38;  // 38
    NiPointer<CullRoot> sceneRoot;  // 40
    const void* lightData;  // 48
    std::uint32_t cullMode;  // 50
    float unk54;  // 54
    std::uint32_t renderTargetIndex;  // 58
    std::uint8_t unk5C;  // 5C
    std::uint8_t unk5D;  // 5D
    std::uint8_t unk5E;  // 5E
    std::uint8_t unk5F;  // 5F
    std::uint8_t unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint8_t unknown62[6];
};
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

void DispatchCullAndAccumulate(CullDescriptor* a_descriptor, std::int32_t a_mode, std::int32_t a_flags);

#include "ShadowmapDescriptor.h"

// sceneAccumArray, shadowBiasScale, projectedBoundingBox, sceneGraphIndex, drawFocusShadows, NiRect: CRASHLOGGER_PDB(59818@2026.10.24)
struct NiRect
{
    std::uint32_t left;
    std::uint32_t right;
    std::uint32_t top;
    std::uint32_t bottom;
};

struct ShadowLightTail
{
    ~ShadowLightTail();
    BSTArrayHeapAllocator sceneAccumAllocator;  // 00; the allocator and count halves of the scene accumulation array
    BSTArrayBase sceneAccumCount;  // 10
    std::uint8_t unknown14[4];
    float shadowBiasScale;  // 18
    NiRect projectedBoundingBox;  // 1C
    std::int32_t sceneGraphIndex;  // 2C
    bool drawFocusShadows;  // 30
    std::uint8_t unknown31[0x560 - 0x559];
};

class BSShadowLight : public BSLight
{
public:
    ~BSShadowLight() override;  // 00
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual bool Unk_06();  // 06
    virtual bool Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C

    BSShadowLight();
    void ReturnShadowmaps();
    void AccumulateShadow(ShadowmapDescriptor* a_descriptor, std::uint32_t* a_counter, BSTArray<BSCullingProcess*>* a_processes, std::uint32_t a_renderTarget);
    void RenderShadowmap(ShadowmapDescriptor* a_descriptor, std::uint32_t* a_arg, std::uint32_t a_flags);
    // noinline: the engine calls this out of line from SetShadowmapCount
    __declspec(noinline) void ReleaseShadowmapDescriptor(std::uint32_t a_index);
    void SetShadowmapCount(std::uint32_t a_count);

    std::uint32_t shadowMapCount;  // 140
    std::uint32_t unknown144;  // 144
    BSTArray<ShadowmapDescriptor> shadowmapDescriptors;  // 148
    ShadowmapDescriptor focusShadowmapDescriptors[4];  // 160
    std::uint32_t shadowmapIndex;  // 520
    std::uint8_t unknown524[4];
    ShadowLightTail tail;  // 528
};
static_assert(sizeof(BSShadowLight) == 0x560, "BSShadowLight size");

#include "BSShadowFrustumLight_1581e90.h"

// CascadeVolume, JobList, JobScope, g_jobList, g_cascadeCount, SubmitCullResultsJob, FinishCullDescriptor: GUESS(low); shapes measured from the listing
// Submit, Finish, QueueJob: GUESS(low); the job list calls, named by their roles
struct CascadeVolume
{
    float unk00[6];
};

class JobList
{
public:
    void QueueJob(void (*a_job)(CullDescriptor*), CullDescriptor* a_argument, bool a_flag);
    void Submit(bool a_wait, bool a_flag);
    void Finish();
};

class JobScope
{
public:
    explicit JobScope(JobList* a_list);
    ~JobScope();

    std::uint8_t unknown00[8];
};

extern JobList* g_jobList;
extern std::uint32_t g_cascadeCount;
void SubmitCullResultsJob(CullDescriptor* a_descriptor);
void FinishCullDescriptor(CullDescriptor* a_descriptor);

#include "BSShadowDirectionalLight_1581e90.h"
#include "ShadowLightArray.h"
#include "ShadowSceneNode_1581e90.h"
