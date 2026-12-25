// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body, which moves the body of a later engine; names from it are labelled; the handle lookup follows skyrim_shared/refs/BSPointerHandleLookup.h; SetGamePosition has the shape of the two cited conversion helpers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_o2.cpp:196 (PlayerCamera::UpdateCameraRigidBodyPos)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (BSHandleRefObject::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 (BSHandleRefObject::DecRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:39862 (CharController::SetPositionNi, a helper of the same shape as SetGamePosition)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:58 (NiToHk, the same conversion as a function)
// PlayerCamera, PlayerCamera::cameraTarget, PlayerCamera::rigidBody, TESForm, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESBoundObject, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, x, y, z, Actor, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSPointerHandle, BSPointerHandleManagerInterface::a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCamera::UpdateCameraRigidBodyPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, BSPointerHandle::handle, a_out, kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); named as in skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer: STANDIN GUESS(low); named as in skyrim_shared/saveload/HandleManager18ff80_442be0.h, declared again because that header has its own NiPointer
// g_zeroVector: GUESS(low); named as in bshavok/CinfoTransform.h
// TESObjectREFR::unk30, TESForm::unk1B, TESForm::unk1C, PlayerCamera::unk000, PlayerCamera::unk040, SetGamePosition, a_body, a_position, kCameraMemoryContext, kGameToHavokScale: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkRigidBody.h"

// The allocation context of the camera's physics work.
constexpr std::uint32_t kCameraMemoryContext = 0x33;
// Game units to Havok units.
constexpr float kGameToHavokScale = 0.0142875f;

extern const hkVector4 g_zeroVector;  // rva: 0x19ba670

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Adds one reference; other threads may count at the same time.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");
extern HandleEntry g_handleTable[];  // data at 0x21a4280

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 0
};

template <class T>
class HandleManager18ff80
{
public:
    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    // The body is that of skyrim_shared/refs/BSPointerHandleLookup.h and is not compared.
    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out = static_cast<T*>(nullptr);
            }
        } else {
            a_out = static_cast<T*>(nullptr);
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Moves a rigid body to a game position; the fourth part of the Havok position is not used and stays zero.
inline void SetGamePosition(bhkRigidBody& a_body, const NiPoint3& a_position)
{
    hkVector4 scaled;
    scaled.quad[0] = a_position.x * kGameToHavokScale;
    scaled.quad[1] = a_position.y * kGameToHavokScale;
    scaled.quad[2] = a_position.z * kGameToHavokScale;
    scaled.quad[3] = 0.0f;
    a_body.SetPosition(scaled);
}

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};

class Actor : public TESObjectREFR
{
};

// A partial view, without the bases.
class PlayerCamera
{
public:
    void UpdateCameraRigidBodyPos();  // compared: 0x8fb0c0

    std::uint8_t            unk000[0x3C];          // 000
    BSPointerHandle<Actor>  cameraTarget;          // 03C
    std::uint8_t            unk040[0x128 - 0x40];  // 040
    NiPointer<bhkRigidBody> rigidBody;             // 128
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "PlayerCamera::rigidBody offset");
