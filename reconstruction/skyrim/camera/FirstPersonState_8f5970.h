// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FirstPersonState, firstPersonCameraObj, NiAVObject, world, rotate, NiMatrix3: CRASHLOGGER_PDB(59818@2026.10.24)
// ToEulerAngles, PlayerCharacterSub38, VFunc80, GetRotationX, g_playerCharacter, g_255ab8: GUESS(low); callee names read from the listing's call sites
// unk00, unk38, sub38: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class NiMatrix3
{
public:
    float entry[3][3];  // 00
    void ToEulerAngles(float& a_x, float& a_y, float& a_z) const;  // 0xedf800
};

struct NiTransform
{
    NiMatrix3 rotate;  // 00
};

struct NiAVObject
{
    std::uint8_t unk00[0x7C];  // 00
    NiTransform world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// The subobject at PlayerCharacter + 0x38: its vtable slot 0x80 is the call this unit makes.
class PlayerCharacterSub38
{
public:
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual void VFunc30();
    virtual void VFunc38();
    virtual void VFunc40();
    virtual void VFunc48();
    virtual void VFunc50();
    virtual void VFunc58();
    virtual void VFunc60();
    virtual void VFunc68();
    virtual void VFunc70();
    virtual void VFunc78();
    virtual void VFunc80(void* a_arg1, float* a_arg2);
};

class PlayerCharacter
{
public:
    float GetRotationX();  // 0x692ea0

    std::uint8_t unk00[0x38];  // 00
    PlayerCharacterSub38 sub38;  // 38
};

extern PlayerCharacter* g_playerCharacter;  // 0x3230778, PlayerCharacter::singleton
extern std::uint8_t g_255ab8[];             // 0x3255ab8, an object passed by address
// Two tuning constants whose float values the listing shows as 0.75 and 0.99; they are read
// through memory, so they are declared rather than spelled as literals.
extern const float kFirstPersonAngleScale;
extern const float kFirstPersonAngleLimit;

class FirstPersonState
{
public:
    float Function8f5970();  // compared: 0x8f5970

    std::uint8_t unk00[0x58];           // 00
    NiAVObject* firstPersonCameraObj;  // 58
};
static_assert(offsetof(FirstPersonState, firstPersonCameraObj) == 0x58, "firstPersonCameraObj offset");
