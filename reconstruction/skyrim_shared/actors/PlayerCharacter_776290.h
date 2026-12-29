// Source exposure: mixed (community declarations; merged units of this project; the pinned image listing; the Fallout 4 and Fallout 3 and New Vegas siblings, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESObjectREFR, Actor, Actor::currentProcess, Actor::weaponState, Actor::GetHeading, TESObjectREFR::IsDead, Character, PlayerCharacter, AIProcess, CrosshairPickData, CrosshairPickData::target, CrosshairPickData::targetActor, BSInputDeviceManager, BSInputDeviceManager::IsGamepadEnabled, PlayerControls, WEAPON_STATE, kSheathed, kDrawn, NiPoint2, NiPoint3, GetDistance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSPointerHandle, NiPointer, BSHandleRefObject, HandleEntry, g_handleTable: from BSPointerHandleLookup.h; SettingT, INISettingCollection: from bsmain/SettingT.h; labelled there
// AIProcess::GetCurrentMovementSpeed: GUESS(low); as in the merged declaration of 0x723330
// TESObjectREFR::position: CRASHLOGGER_PDB(59818@2026.10.24)
// moveInputVec, lookInputVec: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of PlayerControlsData there
// AIProcess::GetMoveDirectionRelativeToFacing, Character::GetTurningSpeed: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function776290, Actor::Function6af0d0, ResolveHandle17ebe0, HandlePointer17ebe0, SlotBlock_776290, SlotTag_776290, ActorSlots_776290, ActorSlotTag_776290, NormalizeAngle776290, kActorCharacter, kIndexMask, kAgeMask, kInUseBit, kIndexShift, unkCCbits, unkCCrest, unk8D8, unk44, a_handle, a_out, a_rhs, a_scale, a_x, a_y, a_z, a_notEssential, a_ignoreRaceSettings, a_delta, a_unused, a_turn, a_angle, g_crosshairPickData31e0b70, g_inputDeviceManager3204b30, g_playerControls31a5698, g_zeroPoint331c658, g_setting20b78b0, g_setting20b7898, g_setting20b78c8, g_setting20b78e0, g_setting20b78f8, g_setting20b7910, g_setting20b7928, g_setting20b7940: GUESS(low)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:72 resembles NiPoint2::operator*= (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14298 resembles NiPoint2::operator*= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:126 resembles NiPoint2::operator*= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bsmain/SettingT.h"
#include "../refs/BSPointerHandleLookup.h"

// Points the output at the object the handle names, and empties a stale handle.
// The merged skyrim_shared/refs/BSPointerHandle_17ebe0.cpp compares it.
template <class T>
// noinline: own body at 0x17ebe0, a copy of the lookup that clears a stale handle; the image calls it out of line
__declspec(noinline) bool ResolveHandle17ebe0(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t handle = a_handle.handle;
    if (handle) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
            (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
            a_handle.handle = 0;
            a_out.reset();
        }
    } else {
        a_out.reset();
    }
    return static_cast<bool>(a_out);
}

// Holds the object a handle names for as long as it lives.
template <class T>
class HandlePointer17ebe0 : public NiPointer<T>
{
public:
    // Holds the object that the handle names, or nothing.
    explicit HandlePointer17ebe0(BSPointerHandle<T>& a_handle) { ResolveHandle17ebe0(a_handle, *this); }
};

// A point on a plane.
struct NiPoint2
{
    // Both numbers left unset.
    NiPoint2() = default;

    // Sets the two numbers.
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    // Multiplies each number by its partner of another point.
    NiPoint2& operator*=(const NiPoint2& a_rhs)
    {
        x *= a_rhs.x;
        y *= a_rhs.y;
        return *this;
    }

    // Multiplies both numbers by a factor.
    NiPoint2& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        return *this;
    }

    // True when a number differs.
    bool operator!=(const NiPoint2& a_rhs) const { return x != a_rhs.x || y != a_rhs.y; }

    float x;  // 0
    float y;  // 4
};

// A point in space.
struct NiPoint3
{
    // Sets the three numbers.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The way from another point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // The distance to another point.
    float GetDistance(const NiPoint3& a_rhs) const
    {
        const NiPoint3 offset = *this - a_rhs;
        return std::sqrt(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z);
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

template <int N>
struct SlotTag_776290
{
};

// N + 1 virtual functions in a row that nothing here calls.
template <int N>
class SlotBlock_776290 : public SlotBlock_776290<N - 1>
{
public:
    virtual void Slot(SlotTag_776290<N>);
};

template <>
class SlotBlock_776290<0>
{
public:
    virtual void Slot(SlotTag_776290<0>);
};

// Partial view: the slots before IsDead and the members read here.
class TESForm : public SlotBlock_776290<0x98>
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
    std::uint8_t unk60[0x38];  // 60
};

class AIProcess
{
public:
    float GetCurrentMovementSpeed() const;    // callee at 0x723330
    float GetMoveDirectionRelativeToFacing();  // callee at 0x7233d0
};

template <int N>
struct ActorSlotTag_776290
{
};

// Virtual functions of the actor that nothing here calls.
template <int N>
class ActorSlots_776290 : public ActorSlots_776290<N - 1>
{
public:
    virtual void Slot(ActorSlotTag_776290<N>);
};

template <>
class ActorSlots_776290<0> : public TESObjectREFR
{
public:
    virtual void Slot(ActorSlotTag_776290<0>);
};

// How far a weapon has been drawn.
enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0,
    kDrawn = 3
};

// Partial view: slots 9A to A3, the heading and the members read here.
class Actor : public ActorSlots_776290<0x9>
{
public:
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    float Function6af0d0() const;  // callee at 0x6af0d0

    std::uint8_t  unk98[0x34];     // 098
    std::uint32_t unkCCbits : 5;   // 0CC
    std::uint32_t weaponState : 3;
    std::uint32_t unkCCrest : 24;
    std::uint8_t  unkD0[0x28];     // 0D0
    AIProcess*    currentProcess;  // 0F8
    std::uint8_t  unk100[0x1B0];   // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    float GetTurningSpeed();  // callee at 0x685cd0
};

class PlayerCharacter : public Character
{
public:
    void Function776290(float a_delta, void* a_unused, float* a_turn);  // compared: 0x776290

    std::uint8_t                   unk2B0[0x628];  // 2B0
    BSPointerHandle<TESObjectREFR> unk8D8;         // 8D8
};
static_assert(offsetof(PlayerCharacter, unk8D8) == 0x8D8, "PlayerCharacter::unk8D8 offset");

class CrosshairPickData
{
public:
    std::uint32_t                  unk00;        // 00
    BSPointerHandle<TESObjectREFR> target;       // 04
    BSPointerHandle<TESObjectREFR> targetActor;  // 08
};

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // callee at 0xcf9840
};

// Partial view: the stick positions and the number this function writes.
class PlayerControls
{
public:
    std::uint8_t unk00[0x24];   // 00
    NiPoint2     moveInputVec;  // 24
    NiPoint2     lookInputVec;  // 2C
    std::uint8_t unk34[0x10];   // 34
    float        unk44;         // 44
};
static_assert(offsetof(PlayerControls, unk44) == 0x44, "PlayerControls::unk44 offset");

extern CrosshairPickData*    g_crosshairPickData31e0b70;   // data at 0x31e0b70
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern PlayerControls*       g_playerControls31a5698;      // data at 0x31a5698
extern const NiPoint2        g_zeroPoint331c658;           // data at 0x331c658

extern SettingT<INISettingCollection> g_setting20b78b0;  // data at 0x20b78b0
extern SettingT<INISettingCollection> g_setting20b7898;  // data at 0x20b7898
extern SettingT<INISettingCollection> g_setting20b78c8;  // data at 0x20b78c8
extern SettingT<INISettingCollection> g_setting20b78e0;  // data at 0x20b78e0
extern SettingT<INISettingCollection> g_setting20b78f8;  // data at 0x20b78f8
extern SettingT<INISettingCollection> g_setting20b7910;  // data at 0x20b7910
extern SettingT<INISettingCollection> g_setting20b7928;  // data at 0x20b7928
extern SettingT<INISettingCollection> g_setting20b7940;  // data at 0x20b7940
