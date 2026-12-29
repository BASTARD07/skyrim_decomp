// Source exposure: mixed (fo4 sibling; f3 sibling resemblance; the pinned image listing; community declarations).
// Adapted bodies: BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, GetSmartPointer and BSPointerHandleSmartPointer follow the merged bscore/BSPointerHandleManagerInterface (0x18ff80) and skyrim/ai/BSPointerHandleManagerInterface.h. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Origin: independently decoded target, anonymous sibling hint, and public declarations.
// SpawnHazardEffect::HandleQueuedStart: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/SpawnHazardEffect.cpp:52
// ActiveEffect, SpawnHazardEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declaration adapted from include/RE/A/ActiveEffect.h and include/RE/A/ActiveEffectReferenceEffectController.h, include/RE/S/SpawnHazardEffect.h.
// names: GUESS(low); original source names are uncertain.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"

class ActiveEffect;
struct Point3 { float x, y, z; };
struct EffectController { virtual ~EffectController(); ActiveEffect* effect; unsigned target; Point3 windPoint; };
struct SoundHandle { unsigned soundID; bool assumeSuccess; unsigned char pad; unsigned short pad2; unsigned state; };
class ActiveEffect {
public:
    virtual void HandleQueuedStart();
    EffectController hitEffectController;
    SoundHandle persistentSound;
    unsigned caster;
    void* sourceNode;
    void* spell;
    void* effect;
    void* target;
    void* source;
    void* hitEffects;
    void* displacementSpell;
    float elapsedSeconds, duration, magnitude;
    unsigned flags, conditionStatus;
    unsigned short uniqueID, pad86;
    unsigned castingSource;
};

// SpawnHazardEffect::Function666c00, spActorCause, hHazard, Hazard, Hazard::Function7edef0, Hazard_5c8c10, HazardManager, HazardPtr, HandleEntry, g_handleTable, unk04: GUESS(low)
// Hazard::formFlags, BSHandleRefObject, BSPointerHandle, BSPointerHandleManager, BSPointerHandleManagerInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEntry and g_handleTable follow the shared bscore/BSPointerHandleManagerInterface.h; BSPointerHandleSmartPointer is named as in skyrim/ai/BSPointerHandleManagerInterface.h.
class BSHandleRefObject {
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // atomic reference count increment
    }

    void DecRefCount()
    {
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {  // atomic reference count release
            DeleteThis();
        }
    }

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

struct HandleEntry {
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
extern HandleEntry g_handleTable[];

template <class T>
struct BSPointerHandle {
    std::uint32_t native_handle;  // 00
};

struct BSPointerHandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    using value_type = T;

    // The body stays visible, so callers know the output's address is not kept.
    // noinline: the image calls 0x5c8c10 out of line from all functions that use this manager
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.native_handle;
        if (handle) {
            const std::uint32_t index = handle & 0xFFFFF;
            const std::uint32_t age = handle & 0x3F00000;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & (1u << 26)) == 0 || (entry.flags & 0x3F00000) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> 11) != index) {
                a_handle.native_handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type> {
public:
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class TESForm {
public:
    virtual ~TESForm();
    std::uint8_t unk08[8];
    std::uint32_t formFlags;       // 10
    std::uint32_t formID;          // 14
    std::uint16_t inGameFormFlags; // 18
    std::uint8_t formType;         // 1A
    std::uint8_t unk1B;            // 1B
    std::uint32_t unk1C;           // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Hazard : public TESForm, public BSHandleRefObject {
public:
    void Function7edef0();
};

class Hazard_5c8c10 : public Hazard {
};

using HazardManager = BSPointerHandleManagerInterface<Hazard_5c8c10, BSPointerHandleManager>;
using HazardPtr = BSPointerHandleSmartPointer<HazardManager>;

class SpawnHazardEffect : public ActiveEffect {
public:
    void HandleQueuedStart() override;
    void SpawnHazard();
    void Function666c00();

    void* spActorCause; // 90
    BSPointerHandle<Hazard_5c8c10> hHazard; // 98
};
static_assert(offsetof(SpawnHazardEffect, spActorCause) == 0x90, "spActorCause offset");
static_assert(offsetof(SpawnHazardEffect, hHazard) == 0x98, "hHazard offset");
