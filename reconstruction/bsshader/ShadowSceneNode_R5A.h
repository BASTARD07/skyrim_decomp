// Source exposure: mixed (community headers, sibling declarations, CrashLogger PDB names, Fallout 4 sibling resemblances, and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, BSSpinLock, LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, shadowmapIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// view structs, padding: GUESS(low); shapes measured from the listing
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// NiPoint3, NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer destructor)
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, shadowCasterLights, sceneGraphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// queue arrays, padding: GUESS(low); shapes measured from the listing
// Code origin: reconstruction from the pinned image listing with adapted sibling helpers credited here and in the included headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 resembles NiPointer::~NiPointer (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:299 resembles NiPointer::NiPointer (source unopened, CC0-1.0)
// BSCompoundFrustum, BSMultiBoundRoom, BSPortal: CRASHLOGGER_PDB(59818@2026.10.24); the members read here and the methods are guesses
// ShadowSceneNode_R5A: GUESS(low); the unit name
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

class ShadowSceneNode_R5A
{
};

#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiNode.h"
#include "FocusFrustum_10dfb0.h"
#include "BSTArrayAllocatorFunctor_150c000.h"
#include "../bscore/BSSpinLock.h"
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

struct BSPortal;
class BSMultiBoundRoom;
class NiCamera;

// BSCompoundFrustum: CRASHLOGGER_PDB(59818@2026.10.24); only the operator count is a member here, the methods are guesses
class BSCompoundFrustum
{
public:
    static BSCompoundFrustum* Create();
    void SetCamera(NiCamera* a_camera);
    void BeginOperators();
    void AddFrustum(const BSCompoundFrustum* a_other);
    void EndOperators();
    void BuildPlanes();
    void BuildOperators();

    std::uint8_t unknown00[0xBC];
    std::uint32_t freeOp;  // BC
    std::uint8_t unknownC0[8];
};

// BSCompoundFrustumCache: GUESS(low); a pointer-keyed table of shared frustums, then the frustum used for an open portal side
class BSCompoundFrustumCache
{
public:
    BSCompoundFrustum* Find(const void* a_key);
    void Insert(const void* a_key, BSCompoundFrustum* a_frustum);

    std::uint8_t unknown00[0x68];
    BSCompoundFrustum openFrustum;  // 68
    bool openAllowed;  // 130
};

#include "BSCullingProcess_1581e90.h"
#include "NiCamera_1581e90.h"
#include "BSShaderAccumulator_1581e90.h"
#include "NiLight_1581e90.h"
#include "NiCullingProcess_1581e90.h"

// BSLensFlareSpriteRenderData, BSLensFlareRenderData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sprite class is only named there, its texture slot is a guess
class BSLensFlareSpriteRenderData : public NiRefCounted
{
public:
    std::uint8_t unknown10[0x40 - 0x10];
    NiPointer<NiRefCounted> texture;  // 40
};

class BSLensFlareRenderData
{
public:
    float fadeDistRadiusScale;  // 00
    float colorInfluence;  // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>> sprites;  // 08
};

#include "BSLight_1581e90.h"
#include "BSShadowLight_1581e90.h"
#include "BSShadowFrustumLight_1581e90.h"
#include "BSShadowDirectionalLight_1581e90.h"

// The engine keeps the destructor of a light array as its own function that the owners call
template <>
BSTArray<NiPointer<BSLight>, BSTArrayHeapAllocator>::~BSTArray();

// ShadowLightArray: GUESS(low); the array of counted light references with an out-of-line append
struct ShadowLightArray : public BSTArray<NiPointer<BSLight>>
{
    void Append(BSLight* a_light);
};

struct ShadowObjectArray
{
    ~ShadowObjectArray();
    void Append(NiAVObject* a_object);

    void* _data;
    std::uint32_t _capacity;
    std::uint32_t pad0C;
    std::uint32_t _size;
    std::uint32_t pad14;
};

#include "ShadowSceneNode_1581e90.h"

// BSShaderManagerState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community State class, only the scene node table is declared
// g_shaderManagerState: GUESS(low)
// ProcessQueuedLights: CRASHLOGGER_PDB(59818@2026.10.24); through bsshader/ShadowSceneNode_1581e90.h
struct BSShaderManagerState
{
    ShadowSceneNode* shadowSceneNode[4];  // 000
};
extern BSShaderManagerState g_shaderManagerState;

// SetShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is BSShaderManager::SetShadowSceneNode, declared as a free function here
void SetShadowSceneNode(std::uint32_t a_index, ShadowSceneNode* a_node);

// entranceRoom, exitRoom, portalSharedNode: GUESS(low); rooms linked by the portal
struct BSPortal
{
    std::uint8_t unknown00[0x118];
    BSMultiBoundRoom* entranceRoom;  // 118
    BSMultiBoundRoom* exitRoom;  // 120
    void* portalSharedNode;  // 128
};
