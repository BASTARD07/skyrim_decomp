// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in PlayerCamera_8f7b20.cpp; f4blk_141240000_8_f4.cpp:252 has more steps and was read before the draft.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_8_f4.cpp:252
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f4.cpp:181 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:43 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:460 resembles TESCameraState::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCamera, PlayerCamera::~PlayerCamera, PlayerCamera::Unk120, unk120: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, PlayerCamera::rigidBody, objectFadeHandle, lock, worldFOV, firstPersonFOV, pos, idleTimer, yaw, allowAutoVanityMode, CameraStates, CameraState, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, TESCamera::SetCameraRoot, TESCamera::Update, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, TESCameraState, TESCameraState::Begin, TESCameraState::End, BSTSingletonSDM, BSTSmartPointer, BSTSmartPointer::reset, BSTSmartPointer::_ptr, NiNode, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiRefObject::DecRefCount, NiPointer, NiPointer::reset, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function558420: GUESS(low); the name the merged unit unmapped/support/FreeFunction_558420.h gives the callee
// CameraStateArray, CameraStateArray::clear, CameraStateArray::data, CameraStateArray::Free, CameraStateArray::capacity, CameraStateArray::heap, CameraStateArray::local, CameraStateArray::size, g_playerCamera31a5478, kHavokContext, held, states, count, a_root, T, unk*: GUESS(low)
// AutoMemContext: from the included header bscore/AutoMemContext.h, labelled there
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::_refCount, bhkRigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // one holder fewer, counted atomically
        const long left = _InterlockedDecrement(&_refCount);
        if (left == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Lets go of the object.
    void reset()
    {
        T* const held = _ptr;
        if (held) {
            _ptr = nullptr;
            held->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Lets go of the object; the last holder deletes it.
    void reset()
    {
        T* const held = _ptr;
        if (held) {
            _ptr = nullptr;
            if (held->DecRef() == 0) {
                delete held;
            }
        }
    }

    T* _ptr;  // 00
};

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // The count is changed atomically, since several threads hold references.
        return _InterlockedDecrement(&_refCount);
    }

    long _refCount;  // 00
};

// One way the camera behaves. Partial view: the slots after 02 are left out.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00
    virtual void Begin();       // 01
    virtual void End();         // 02

    std::uint32_t unk0C;     // 0C
    void*         camera;    // 10
    std::uint32_t id;        // 18
    std::uint32_t unk1C;     // 1C
};

namespace CameraStates
{
    enum CameraState : std::uint32_t
    {
        kTotal = 13
    };
}

// The states to go back to, kept in place while there are few.
class CameraStateArray
{
public:
    ~CameraStateArray();  // callee at 0x8fc2d0

    void Free();  // callee at 0xce2900

    // The first element.
    BSTSmartPointer<TESCameraState>* data() { return capacity < 0 ? local : heap; }

    // Lets go of every state and of the block that held them.
    void clear()
    {
        if (data()) {
            const std::uint32_t              count = size;
            BSTSmartPointer<TESCameraState>* states = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                states[i].~BSTSmartPointer();
            }
            Free();
            size = 0;
        }
    }

    std::int32_t  capacity;  // 00; negative while the elements are kept in place
    std::uint32_t unk04;     // 04
    union
    {
        BSTSmartPointer<TESCameraState>* heap;                         // 08
        BSTSmartPointer<TESCameraState>  local[CameraStates::kTotal];  // 08
    };
    std::uint32_t size;   // 70
    std::uint32_t unk74;  // 74
};
static_assert(sizeof(CameraStateArray) == 0x78, "CameraStateArray size");

class TESCamera
{
public:
    virtual ~TESCamera();                                         // 00, callee at 0x558cf0
    virtual void SetCameraRoot(const NiPointer<NiNode>& a_root);  // 01
    virtual void Update();                                        // 02

    float           rotationInput[2];     // 08
    float           translationInput[3];  // 10
    float           zoomInput;            // 1C
    NiNode*         cameraRoot;           // 20
    TESCameraState* currentState;         // 28
    bool            enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera;

extern PlayerCamera* g_playerCamera31a5478;  // rva: 0x31a5478

// The base of a class with one object.
template <class T>
struct BSTSingletonSDM
{
    ~BSTSingletonSDM();
};

// Forgets the camera when it ends.
template <>
inline BSTSingletonSDM<PlayerCamera>::~BSTSingletonSDM()
{
    g_playerCamera31a5478 = nullptr;
}

// A body of the physics. Partial view: the bases between it and the counted base are left out.
class bhkRigidBody : public NiRefObject
{
};

class PlayerCamera : public TESCamera, public BSTSingletonSDM<PlayerCamera>
{
public:
    // Two shared objects of the physics.
    struct Unk120
    {
        ~Unk120();  // callee at 0x557400

        void* unk00;  // 00
        void* unk08;  // 08
    };

    ~PlayerCamera() override;  // 00, compared: 0x8f7b20

    std::uint32_t                   cameraTarget;                        // 03C
    CameraStateArray                tempReturnStates;                    // 040
    BSTSmartPointer<TESCameraState> cameraStates[CameraStates::kTotal];  // 0B8
    Unk120*                         unk120;                              // 120
    NiPointer<bhkRigidBody>         rigidBody;                           // 128
    std::uint32_t                   objectFadeHandle;                    // 130
    std::uint32_t                   lock[2];                             // 134
    float                           worldFOV;                            // 13C
    float                           firstPersonFOV;                      // 140
    float                           pos[3];                              // 144
    float                           idleTimer;                           // 150
    float                           yaw;                                 // 154
    std::uint32_t                   unk158;                              // 158
    std::uint32_t                   unk15C;                              // 15C
    bool                            allowAutoVanityMode;                 // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "rigidBody offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "allowAutoVanityMode offset");

void Function558420();  // callee at 0x558420

constexpr std::uint32_t kHavokContext = 0x33;  // guess: the allocation context of the physics
