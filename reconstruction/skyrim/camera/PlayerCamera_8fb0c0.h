// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body, which moves the body of a later engine; names from it are labelled; the handle lookup follows skyrim_shared/refs/BSPointerHandleLookup.h; SetGamePosition has the shape of the two cited conversion helpers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_o2.cpp:196 (PlayerCamera::UpdateCameraRigidBodyPos)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:39862 (CharController::SetPositionNi, a helper of the same shape as SetGamePosition)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:58 (NiToHk, the same conversion as a function)
// PlayerCamera, PlayerCamera::cameraTarget, PlayerCamera::rigidBody, TESObjectREFR, TESObjectREFR::data, Actor, a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCamera::UpdateCameraRigidBodyPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_out, kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); named as in skyrim_shared/refs/BSPointerHandleLookup.h
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer: STANDIN GUESS(low); named as in skyrim_shared/saveload/HandleManager18ff80_442be0.h, declared again because that header has its own NiPointer
// g_zeroVector: GUESS(low); named as in bshavok/CinfoTransform.h
// PlayerCamera::Function8f9310, a_x, a_y, a_z, PlayerCamera::unk000, PlayerCamera::unk040, TESObjectREFR::unk60, SetGamePosition, a_body, a_position, kCameraMemoryContext, kGameToHavokScale: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkRigidBody.h"
#include "../../skyrim_shared/forms/TESForm_154440.h"
#include "../../skyrim_shared/refs/BSHandleRefObject_21a4280.h"

// The allocation context of the camera's physics work.
constexpr std::uint32_t kCameraMemoryContext = 0x33;
// Game units to Havok units.
constexpr float kGameToHavokScale = 0.0142875f;

extern const hkVector4 g_zeroVector;  // rva: 0x19ba670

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
                (static_cast<std::uint32_t>(a_out->_refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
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

// Partial view: the slots after those of the form are left out, and the members after the data are not named. The full
// view in TESObjectREFR_2f60c0.h needs array and pointer types that clash with those of bshavok/bhkRigidBody.h.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    OBJ_REFR     data;         // 40
    std::uint8_t unk60[0x40];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: its members are left out.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState, public BSTEventSink<BSTransformDeltaEvent>, public BSTEventSink<bhkCharacterMoveFinishEvent>, public IPostAnimationChannelUpdateFunctor
{
};

// Partial view: the base classes are part of unk000.
class PlayerCamera
{
public:
    void UpdateCameraRigidBodyPos();                       // 0x8fb0c0
    void Function8f9310(float a_x, float a_y, float a_z);  // callee at 0x8f9310

    std::uint8_t            unk000[0x3C];  // 000
    BSPointerHandle<Actor>  cameraTarget;  // 03C
    std::uint8_t            unk040[0xE8];  // 040
    NiPointer<bhkRigidBody> rigidBody;     // 128
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "PlayerCamera::rigidBody offset");
