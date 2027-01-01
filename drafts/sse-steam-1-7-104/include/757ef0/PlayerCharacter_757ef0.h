// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, NiPoint3, NiMatrix3, BSFixedString, NiAVObject, Value7023c0, Obj7023c0, TESObjectREFR, PlayerVTable, Function757ef0: GUESS(low)
// 0x757ef0 PlayerCharacter::Function757ef0
#pragma once
#include <cstdint>
#include <cstddef>

struct NiPoint3
{
    float x; // 00
    float y; // 04
    float z; // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3]; // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class BSFixedString;

class NiAVObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);
    std::uint8_t pad00[0x48]; // 00
    NiMatrix3 rotation; // 48
};
static_assert(offsetof(NiAVObject, rotation) == 0x48, "NiAVObject rotation offset");

struct Value7023c0
{
    float values[3]; // 00
};
static_assert(sizeof(Value7023c0) == 0x0C, "Value7023c0 size");

class Obj7023c0
{
public:
    Value7023c0* Function7023c0();
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x1A]; // 00
    std::uint8_t formType; // 1A
    std::uint8_t unk1B[0xC8 - 0x1B]; // 1B
    std::uint32_t postureFlags; // C8
    TESObjectREFR* AsActor()
    {
        return formType == 0x3E ? this : nullptr;
    }
    float GetScale();
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType offset");
static_assert(offsetof(TESObjectREFR, postureFlags) == 0xC8, "postureFlags offset");

struct PlayerVTable
{
    void* pad00[0x6F]; // 000..378
    NiAVObject* (*slot378)(void* a_self, std::int32_t a_arg); // 378
};
static_assert(offsetof(PlayerVTable, slot378) == 0x378, "slot378 offset");

class PlayerCharacter
{
public:
    bool Function757ef0(NiPoint3* a_out, TESObjectREFR* a_actor, bool a_useBone, bool a_flattenZ);
    PlayerVTable* vtable; // 00
    std::uint8_t unk08[0xF0]; // 08
    Obj7023c0* fieldF8; // F8
};
static_assert(offsetof(PlayerCharacter, fieldF8) == 0xF8, "fieldF8 offset");

extern float g_defaultTranslationX331c458;
extern float g_defaultTranslationY331c45c;
extern float g_defaultTranslationZ331c460;

const BSFixedString& Function1544f0(); // callee at 0x1544f0
void Functioneded80(const NiMatrix3& a_rotation, const NiPoint3& a_translation, std::uint32_t a_count,
                    const NiPoint3* a_input, NiPoint3* a_output); // callee at 0xeded80
