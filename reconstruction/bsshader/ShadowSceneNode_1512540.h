// Source exposure: mixed (community headers; FNV and Fallout 3 sibling declarations; the pinned image listing)
// BSParabolicCullingProcess, BSPortalGraphEntry, BSPortalGraphEx, NiCameraObject, BSMultiBoundRoomEx, BoundView: STANDIN GUESS(low); the members and slots the light accumulation reads
// PushGeometryListFence, RemoveStaleGeometry, AttachObjectToLight, AttachCulledChildren, AddLightRoom, RemoveLightRoom, AttachOrAppend: CRASHLOGGER_PDB(59818@2026.10.24); the light and list helpers the accumulation calls, declared as free functions
// Code origin: original reconstruction from the pinned image listing; the shared declarations follow ShadowSceneNode_R5D.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, dynamic, portalStrict, affectLand, affectWater, lodFade: CRASHLOGGER_PDB(59818@2026.10.24)
// view structs, padding: GUESS(low); shapes measured from the listing
// NiPoint3, NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; bodies listed below
// MemoryContextScope: GUESS(low); the scope destructor body is listed below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505 (scope destructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643 (scope destructor)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList GetNext)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer destructor)
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiPointer::NiPointer (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2585 (NiPointer constructor)
// BSMultiBoundRoom, BSPortal: CRASHLOGGER_PDB(59818@2026.10.24); the members read here and the methods are guesses
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiNode.h"
#include "declarations/NiRefObject.h"

class BSLight;
class BSPortalGraph;
class BSLensFlareRenderData;
class BSMultiBoundRoom;
class BSPortalSharedNode;
class BSPortalGraphEntry;
class BSOcclusionShape;
class NiFrustumPlanes;
struct BSPortal;
class ShadowSceneNode;
struct ShadowObjectArray;
struct NiRTTIView;

// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSTArrayAllocatorFunctor, BSTArrayIterator, pBuffer, iAllocSize, iSize: GUESS(low) STANDIN
class BSTArrayBase
{
public:
    BSTArrayBase();
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t, std::uint32_t) const = 0;
        virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    ~BSTArrayBase();
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);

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
    T& operator*() const { return *pCurrent; }
    BSTArrayIterator& operator++() { ++pCurrent; return *this; }
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    BSTArray() = default;
    explicit BSTArray(std::uint32_t a_capacity) noexcept;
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
        BSTArrayAllocatorFunctor<A> f(this);
        std::uint32_t alloc = QAllocSize();
        return static_cast<BSTArrayBase*>(this)->AddUninitialized(f, alloc, sizeof(T));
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

// g_memoryContext, MemoryContextScope: GUESS(low); a per-thread allocation category saved, set and restored
extern __declspec(thread) std::uint32_t g_memoryContext;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_value) : saved(g_memoryContext) { g_memoryContext = a_value; }
    ~MemoryContextScope() { g_memoryContext = saved; }

private:
    std::uint32_t saved;
};

// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_pObject: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Acquire, Release, copy shape: GUESS(low); two stores of the pointer in the copy constructor
// NiRefCounted: GUESS(low); the reference count at 08 with the engine's increment and release-on-zero
// NiRefHeader: GUESS(low); the first sixteen bytes of a counted object, the count sits at 08
struct NiRefHeader
{
    void* vtable;  // 00
    long refCount;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiRefHeader) == sizeof(NiRefObject), "NiRefHeader mirrors NiRefObject");

class NiRefCounted : public NiRefObject
{
public:
    // atomic count: every holder of the pointer shares this reference count
    void IncRefCount() { _InterlockedIncrement(&Header()->refCount); }
    std::uint32_t GetRefCount() { return static_cast<std::uint32_t>(Header()->refCount); }
    void DecRefCount()
    {
        // atomic count: the last holder to release deletes the object
        long count = _InterlockedDecrement(&Header()->refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

private:
    NiRefHeader* Header() { return reinterpret_cast<NiRefHeader*>(this); }
};

// NiAddRef, NiReleaseRef: GUESS(low); every counted object shares the reference count of its NiRefObject base
template <class T>
inline void NiAddRef(T* a_object)
{
    static_cast<NiRefCounted*>(static_cast<NiRefObject*>(a_object))->IncRefCount();
}

template <class T>
inline void NiReleaseRef(T* a_object)
{
    static_cast<NiRefCounted*>(static_cast<NiRefObject*>(a_object))->DecRefCount();
}

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& ptr) { T* obj = ptr.m_pObject; m_pObject = obj; if (obj) { NiAddRef(obj); } }
    NiPointer() : m_pObject(0) {}
    NiPointer(T* pObject)
    {
        m_pObject = pObject;
        if (m_pObject) {
            NiAddRef(m_pObject);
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
            NiAddRef(pObject);
        }
        return pObject;
    }
    void Release(T* pObject)
    {
        if (pObject) {
            NiReleaseRef(pObject);
        }
    }

    T* m_pObject;
};

class NiCamera;
class CullableObject;

// NiPoint3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

// NiMatrix3, NiFrustum: GUESS(low); shapes measured from the listing
struct NiMatrix3
{
    float entry[9];
};

// NiTransform: CRASHLOGGER_PDB(59818@2026.10.24); rotation, translation, scale
struct NiTransform
{
    NiMatrix3 rotate;  // 00
    NiPoint3 translate;  // 24
    float scale;  // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiFrustum
{
    float left;  // 00
    float right;  // 04
    float top;  // 08
    float bottom;  // 0C
    float nearPlane;  // 10
    float farPlane;  // 14
    std::uint32_t ortho;  // 18
};

// MemoryManager: STANDIN GUESS(low); the allocator object the image reads at 0x369a810, with its once-init guard at 0x369ac98
class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low)
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

// NiColor: GUESS(low); three floats copied as one block
struct NiColor
{
    float red;
    float green;
    float blue;
};

// AllocateGameObject: GUESS(low); the engine allocator behind the class operators new below
inline void* AllocateGameObject(std::size_t a_size)
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

// NiCamera, NiLight: CRASHLOGGER_PDB(59818@2026.10.24); the transforms, the frustum, the colors, the radius and the fade; the counted base stands in for the scene object
class NiCamera : public NiRefCounted
{
public:
    std::uint8_t unknown10[0x48 - 0x10];
    NiTransform local;  // 48
    NiTransform world;  // 7C
    std::uint8_t unknownB0[0x150 - 0xB0];
    NiFrustum frustum;  // 150
    std::uint8_t unknown16C[4];
};

class NiLight : public NiRefCounted
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 02
    std::uint8_t unknown10[0x48 - 0x10];
    NiTransform local;  // 48
    NiTransform world;  // 7C
    std::uint8_t unknownB0[0xF4 - 0xB0];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    NiPoint3 radius;  // 128
    float fade;  // 134
    std::uint8_t unknown138[0x140 - 0x138];
};
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

// NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the constructor is out of line
class NiPlane
{
public:
    NiPlane();

    float v[4];
};

// NiFrustumPlanes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; layout checked against CrashLogger PDB
// activePlanes, basePlaneStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiFrustumPlanes
{
public:
    NiFrustumPlanes() : activePlanes(0x3F), basePlaneStates(0x3F) {}

    NiPlane cullingPlanes[6];  // 00
    std::uint32_t activePlanes;  // 60
    std::uint32_t basePlaneStates;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// BSCullingProcess: GUESS(low); the lower slots are placeholders
// ~BSCullingProcess at slot 15, frustum, planes, portalGraphEntry, cullMode: CRASHLOGGER_PDB(59818@2026.10.24)
class BSCullingProcess
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 00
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
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual bool TestPortal(const BSPortal* a_portal);  // 1B

    std::uint8_t unknown08[0x10];
    NiCamera* camera;  // 18
    // GetPortalGraphEntry, SetPortalGraphEntry: GUESS(low); inline accessors of the entry
    BSPortalGraphEntry* GetPortalGraphEntry() const { return portalGraphEntry; }
    void SetPortalGraphEntry(BSPortalGraphEntry* a_entry) { portalGraphEntry = a_entry; }

    NiFrustum frustum;  // 20
    NiFrustumPlanes planes;  // 3C
    std::uint8_t unknownAC[0x30190 - 0xAC];
    BSPortalGraphEntry* portalGraphEntry;  // 30190
    std::uint32_t cullMode;  // 30198
    std::uint8_t unknown3019C[4];
    BSMultiBoundRoom* unk301A0;  // 301A0
};

// NiTListItem, NiTPointerList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; only the walk is kept
template <class T>
struct NiTListItem
{
    NiTListItem* next;  // 00
    NiTListItem* previous;  // 08
    T element;  // 10
};

template <class T>
class NiTPointerList
{
public:
    NiTListItem<T>* GetHeadPos() const { return head; }
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    std::uint32_t count;  // 10
};

class BSLight : public NiRefCounted
{
public:
    ~BSLight() override;  // 00
    virtual bool Unk_02(NiLight* a_light);  // 02
    virtual bool Unk_03();  // 03

    std::uint8_t unknown010[0x34];
    std::uint8_t unk44;  // 44
    std::uint8_t unknown045;
    std::uint8_t dynamic;  // 46
    bool portalStrict;  // 47
    NiPointer<NiLight> light;  // 48
    NiPoint3 position;  // 50
    std::uint32_t frustumCull;  // 5C
    std::uint8_t unknown060;
    bool affectLand;  // 61
    bool affectWater;  // 62
    bool lodFade;  // 63
    std::uint8_t unknown064[0xD0 - 0x64];
    std::uint8_t unk0D0;  // D0
    std::uint8_t unknown0D1[0xD8 - 0xD1];
    BSTArray<BSMultiBoundRoom*> rooms;  // D8
    BSTArray<BSPortal*> portals;  // F0
    BSTArray<BSPortalSharedNode*> portalSharedNodes;  // 108
    BSPortalGraph* portalGraph;  // 120
    BSCullingProcess* cullingProcess;  // 128
    NiPointer<NiAVObject> objectNode;  // 130
    BSLensFlareRenderData* lensFlareData;  // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

// ShadowObjectArray: GUESS(low); the array of counted objects with an out-of-line append
struct ShadowObjectArray : public BSTArray<NiPointer<NiAVObject>>
{
    ShadowObjectArray() = default;
    ~ShadowObjectArray();
    void Append(NiAVObject* a_object);
};

struct NiNodeChildren
{
    void* vtable;  // 00
    NiAVObject** data;  // 08
    std::uint16_t capacity;  // 10
    std::uint16_t emptyRunStart;  // 12
    std::uint16_t size;  // 14
    std::uint16_t growBy;  // 16
};

// NiNodeView: GUESS(low); a node seen as its base plus the child array at 110
struct NiNodeView : public NiAVObject
{
    NiNodeChildren children;  // 110
};
static_assert(sizeof(NiNodeView) == 0x128, "NiNodeView child array");

// CullableObject, BSMultiBoundRoom, OnVisible, parent: GUESS(low); a scene object seen through its parent/flags fields, the visibility entry point at slot 34 and the portal list of a room
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class CullableObject : public NiRefCounted
{
public:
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
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void OnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);  // 34

    std::uint8_t unknown10[0x30 - 0x10];
    NiNode* parent;  // 30
    std::uint8_t unknown38[0xF4 - 0x38];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
};
static_assert(sizeof(CullableObject) == 0x110, "CullableObject size");
static_assert(offsetof(CullableObject, parent) == 0x30, "CullableObject::parent offset");

// BSPortalSharedNode, BSMultiBoundRoom lights: CRASHLOGGER_PDB(59818@2026.10.24); the light lists a shared node and a room keep, read here only
class BSPortalSharedNode : public CullableObject
{
public:
    std::uint8_t unknown110[0x128 - 0x110];
    BSTArray<BSLight*> lights;  // 128
};

class BSMultiBoundRoom : public CullableObject
{
public:
    std::uint8_t unknown110[0x138 - 0x110];
    NiTPointerList<BSPortal*> portals;  // 138
    NiTPointerList<BSOcclusionShape*> occluderList;  // 150
    std::uint8_t unknown168[0x180 - 0x168];
    BSTArray<BSLight*> lights;  // 180
};

struct BSPortalGraph
{
    std::uint8_t unknown00[0x10];
    NiTPointerList<BSOcclusionShape*> occlusionShapes;  // 10
    NiTPointerList<BSPortal*> unk28;  // 28
    BSTArray<BSMultiBoundRoom*> rooms;  // 40
    std::uint8_t unknown58[0x70 - 0x58];
    CullableObject* unk70;  // 70

    std::uint32_t GetAlwaysRenderCount();
    CullableObject* GetAlwaysRenderAt(std::uint32_t a_index);
};

// NiRTTIView: GUESS(low); shapes measured from the listing
struct NiRTTIView
{
    const char* name;  // 00
    const NiRTTIView* base;  // 08
};

class ShadowSceneNode : public NiNode
{
public:
    // PropagateRoomVisibility: CRASHLOGGER_PDB(59818@2026.10.24); the prototype
    void PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound);

    std::uint8_t unknown128[0x228 - 0x128];
    BSPortalGraph* portalGraph;  // 228
    std::uint8_t unknown230[0x308 - 0x230];
};
static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode size");

// BSPortal: GUESS(low); a portal seen from the culling code: its two rooms and the shared node
struct BSPortal
{
    std::uint8_t unknown00[0xF0];
    std::uint8_t edgeClass[4];  // F0
    std::uint8_t unknownF4[0x118 - 0xF4];
    BSMultiBoundRoom* entranceRoom;  // 118
    BSMultiBoundRoom* exitRoom;  // 120
    BSPortalSharedNode* portalSharedNode;  // 128
};

// BSPortalGraphEx: a portal graph with the always-render object list and the version stamp read past the declared part
struct BSPortalGraphEx : public BSPortalGraph
{
    std::uint8_t unknown78[0xA8 - sizeof(BSPortalGraph)];
    BSTArray<NiAVObject*> alwaysRender;  // A8
    std::uint32_t version;  // C0
    std::uint8_t unknownC4[0xC8 - 0xC4];
};

// BSPortalGraphEntry: the per-light record of the rooms a light reaches; the first part of the cache the culling process holds
class BSPortalGraphEntry
{
public:
    BSPortalGraphEntry();
    static void* operator new(std::size_t a_size) { return AllocateGameObject(a_size); }
    void ClearRoomAccumList();
    void ClearVisibility();
    void SetPortalGraph(BSPortalGraph* a_graph);
    void SetRoomRoot(BSMultiBoundRoom* a_room);
    void* FindVisibility(const void* a_key);
    void AddVisibilityToMap(const void* a_key, BSMultiBoundRoom* a_room);

    std::uint8_t unknown00[0x10];
    BSPortalGraphEx* portalGraph;  // 10
    BSTArray<BSMultiBoundRoom*> rooms;  // 18
    NiPointer<BSMultiBoundRoom> root;  // 30
    std::uint8_t unknown38[0x130 - 0x38];
    bool openAllowed;  // 130
    std::uint8_t unknown131[7];
    std::uint32_t version;  // 138
    std::uint8_t unknown13C[4];
};
static_assert(sizeof(BSPortalGraphEntry) == 0x140, "BSPortalGraphEntry size");

// NiCameraObject: a whole camera object with the constructor the engine runs on it
class NiCameraObject : public NiCamera
{
public:
    NiCameraObject();
    static void* operator new(std::size_t a_size) { return AllocateGameObject(a_size); }

    std::uint8_t unknown170[0x188 - sizeof(NiCamera)];
};
static_assert(sizeof(NiCameraObject) == 0x188, "NiCameraObject size");

// BSParabolicCullingProcess: the culling process of one light; the plane block sits at 3C, the record of reached rooms at 30190
class BSParabolicCullingProcess : public BSCullingProcess
{
public:
    explicit BSParabolicCullingProcess(std::uint32_t a_mode);
    static void* operator new(std::size_t a_size) { return AllocateGameObject(a_size); }
    void UpdateLightPlanes(NiCamera* a_camera, float a_radius, bool a_reset);

    std::uint8_t unknown301A8[0x30230 - sizeof(BSCullingProcess)];
};
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");

// g_parabolicCullingRTTI: GUESS(low); the type record of the light culling process
extern NiRTTIView g_parabolicCullingRTTI;

// BoundView: a sphere as the room query takes it
struct BoundView
{
    NiPoint3 center;
    float radius;
};

// BSMultiBoundRoomEx: a room with the two queries the light accumulation makes at slots 3F and 41
class BSMultiBoundRoomEx : public BSMultiBoundRoom
{
public:
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual bool ContainsPoint(const NiPoint3* a_point);  // 3F
    virtual void Unk_40();
    virtual std::int32_t IntersectsBound(const BoundView* a_bound);  // 41
};

void PushGeometryListFence(BSLight* a_light);
void RemoveStaleGeometry(BSLight* a_light);
void AttachObjectToLight(BSLight* a_light, NiAVObject* a_object, BSCullingProcess* a_process, bool a_flag);
void AttachCulledChildren(BSLight* a_light, NiAVObject* a_object, BSCullingProcess* a_process, bool a_flag);
void AddLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room, bool a_flag);
void RemoveLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room);
void AttachOrAppend(ShadowObjectArray* a_list, NiAVObject* a_object, BSLight* a_light, BSCullingProcess* a_process, bool a_flag);
void AppendRoomToAccumList(ShadowObjectArray* a_list, BSMultiBoundRoom* a_room);
void AppendSharedNode(ShadowObjectArray* a_list, BSPortalSharedNode* a_node);
void AppendLightRoom(BSTArray<BSMultiBoundRoom*>* a_rooms, BSMultiBoundRoom* a_room);
void AppendLightSharedNode(BSTArray<BSPortalSharedNode*>* a_nodes, BSPortalSharedNode* a_node);
BSMultiBoundRoom* FindPortalRoom(ShadowSceneNode* a_scene, BSCullingProcess* a_process, BSPortal* a_portal);
bool PortalGraphIsCompatibleEntry(BSPortalGraph* a_graph, BSPortalGraphEntry* a_entry);
extern ShadowSceneNode* g_mainShadowSceneNode;

// ObjectOf: the room and shared-node stand-ins derive from the counted base only; the engine's are scene objects
inline NiAVObject* ObjectOf(CullableObject* a_object) { return reinterpret_cast<NiAVObject*>(a_object); }

// FindArrayIndex: the engine's linear search with the found index kept in a variable
template <class T>
inline std::uint32_t FindArrayIndex(BSTArray<T>& a_array, T a_item)
{
    std::uint32_t index = 0xFFFFFFFF;
    std::uint32_t count = a_array.iSize;
    for (std::uint32_t i = 0; i < count && index == 0xFFFFFFFF; ++i) {
        if (a_array[i] == a_item) {
            index = i;
        }
    }
    return index;
}

inline void AttachAlwaysRenderList(ShadowObjectArray* a_list, const BSTArray<NiAVObject*>& a_items, BSLight* a_light, BSCullingProcess* a_process, bool a_flag)
{
    std::uint32_t count = a_items.iSize;
    for (std::uint32_t i = 0; i < count; ++i) {
        AttachOrAppend(a_list, static_cast<NiAVObject* const*>(a_items.pBuffer)[i], a_light, a_process, a_flag);
    }
}
