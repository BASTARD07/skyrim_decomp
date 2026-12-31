// Source exposure: mixed (community headers, sibling declarations, Fallout 4 sibling resemblances, and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, BSSpinLock, LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, shadowmapIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// view structs, padding: GUESS(low); shapes measured from the listing
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// NiPoint3, NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer destructor)
// BSShaderAccumulator::viewCamera, unknown5C, Function15213e0: GUESS(low); the camera slot and a flag the shadow pass sets
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, shadowCasterLights, sceneGraphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// queue arrays, padding: GUESS(low); shapes measured from the listing
// Code origin: reconstruction from the pinned image listing with adapted sibling helpers credited here and in the included headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 resembles NiPointer::~NiPointer (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:33 resembles NiPointer::operator= (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (source unopened, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:299 resembles NiPointer::NiPointer (source unopened, CC0-1.0)
// ShadowSceneNode_R5B2: GUESS(low); the unit name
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

class ShadowSceneNode_R5B2
{
};

#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiNode.h"
#include "FocusFrustum_10dfb0.h"
#include "BSTArrayAllocatorFunctor_150c000.h"

// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class BSSpinLock
{
public:
    void Lock();
    void Unlock();

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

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
    NiPointer& operator=(const NiPointer& ptr)
    {
        if (m_pObject != ptr.m_pObject) {
            T* pOld = m_pObject;
            m_pObject = Acquire(ptr.m_pObject);
            Release(pOld);
        }
        return *this;
    }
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

// CullFrustumRecord, CullState: GUESS(low); the per-process culling state reached through the process, shapes measured from the listing
struct CullFrustumRecord
{
    std::uint8_t unknown00[0x58];
    std::uint8_t bounds[1];  // 58
};

struct CullState
{
    std::uint8_t unknown00[0x10];
    CullFrustumRecord* frustum;  // 10
};

// BSCullingProcess: GUESS(low); the lower slots are placeholders
class BSCullingProcess
{
public:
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

    std::uint8_t unknown08[0x30190 - 0x08];
    CullState* unk30190;  // 30190
};

#include "NiCamera_1581e90.h"
#include "BSShaderAccumulator_1581e90.h"
#include "NiLight_1581e90.h"
#include "NiCullingProcess_1581e90.h"
#include "BSLight_1581e90.h"
#include "ShadowmapDescriptor.h"
#include "ShadowLightTail.h"

class BSShadowLight : public BSLight
{
public:
    ~BSShadowLight() override;  // 00
    virtual void Unk_04();  // 04
    virtual bool Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual bool Unk_08();  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A(std::uint32_t* a_arg) = 0;  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual bool Unk_10(NiCamera* a_camera);  // 10

    // Function155ca00: CRASHLOGGER_PDB(59818@2026.10.24); listed there under the directional light, called here on a shadow light; slots 0D to 10 are placeholders
    void Function155ca00(NiCamera* a_camera);
    void ReturnShadowmaps();
    void AccumulateShadow(ShadowmapDescriptor* a_descriptor, const std::uint32_t* a_cascade, const void* a_data, std::uint32_t a_count);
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

// CullInput: GUESS(low); the global record the directional culling pass reads
struct CullInput
{
    std::uint32_t unknown00[1];
};

class BSShadowDirectionalLight : public BSShadowLight
{
public:
    ~BSShadowDirectionalLight() override;  // 00
    void Accumulate(const std::uint32_t* a_cascade);
    void Render(std::uint32_t* a_arg);
    void ReturnShadowmaps();
    void SetupFocusShadowAccumulators();
    void TransformClipSpacePlanes(const void* a_arg1, const void* a_arg2);
    void UpdateSunDirection(NiPoint3* a_out);
    // DirShadowLightCulling: CRASHLOGGER_PDB(59818@2026.10.24)
    void DirShadowLightCulling(const CullInput* a_input, const std::uint8_t* a_bounds);

    NiPoint3 sunDirection;  // 560
    std::uint8_t unknown56C[0x578 - 0x56C];
    NiPointer<NiCamera> cascadeCamera;  // 578
    BSTArray<BSCullingProcess*> cullingProcesses;  // 580
    std::uint8_t unknown598[0x5B0 - 0x598];
    float sunDirectionTime;  // 5B0
    std::uint32_t sunDirectionMode;  // 5B4
};

#include "ShadowLightArray.h"
#include "ShadowSceneNode_1581e90.h"

// ShadowRenderState: GUESS(low); the render state whose camera slot the shadow passes read
struct ShadowRenderState
{
    std::uint8_t unknown000[0x128];
    NiCamera* camera;  // 128
};

// BSGraphics::State::SetCameraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics::Renderer::SetClearColor, the globals: GUESS(low); shapes measured from the listing
// BSGraphics::Renderer::SetClearColorFromArray: CRASHLOGGER_PDB(59818@2026.10.24)
namespace BSGraphics
{
    struct State
    {
        void SetCameraData(NiCamera* a_camera, bool a_flag);
    };

    struct Renderer
    {
        void SetClearColor(float a_red, float a_green, float a_blue, float a_alpha);
        void SetClearColorFromArray();
    };
}
