// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsPC1stPerson: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsPC1stPerson
// TESObjectREFR, PlayerCharacter, PlayerCamera, TESCameraState, VATS, BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::Is3rdPersonVisible, VATS::VATSMode, PlayerCamera::currentState, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, CameraStates, CameraStates::CameraState, CameraStates::kFirstPerson, CameraStates::kVATS, CameraStates::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Is3rdPersonVisible in vtable slot 0x71, VATSMode at 0x20, currentState at 0x28, tempReturnStates at 0x40, cameraStates at 0xB8 (RE/T/TESObjectREFR.h, RE/V/VATS.h, RE/P/PlayerCamera.h, RE/T/TESCamera.h)
// BSTSmallArray::capacityBits, BSTSmallArray::local, BSTSmallArray::heap, BSTSmallArray::inlineItems, BSTSmallArray::count, BSTSmallArray::Find: GUESS(low); a small array holding its items in place or on the heap, after the NG BSTSmallArray layout
// g_vats31a5720, g_playerCamera31a5478, g_player3230778: GUESS(low); the spellings of the merged units skyrim/ai/ActorProcess_724450.h, skyrim/controls/PlayerControls_7b0790.h and bsscript/Actor_6abc00.h
// TESObjectREFR::unk08, PlayerCamera::gap00, PlayerCamera::gap30, VATS::unk00, Slot01 to Slot70, a_param1, a_param2, a_param3, a_result, a_item, camera, firstPerson, index, i, value, kNotFound: GUESS(low)
// Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual bool Is3rdPersonVisible() const;  // 71

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class PlayerCharacter : public TESObjectREFR
{
public:
};

class TESCameraState;

namespace CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kVATS = 2,
        kTotal = 13
    };
}

// A small array that keeps up to N items in place and more on the heap.
template <class T, std::uint32_t N>
struct BSTSmallArray
{
    // The value a failed search returns.
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the index of the first item equal to the one given, or kNotFound.
    std::uint32_t Find(T a_item) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if ((local ? inlineItems : heap)[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    std::uint32_t capacityBits : 31;  // 00
    std::uint32_t local : 1;          // 00
    union
    {
        T* heap;
        T  inlineItems[N];
    };                                // 08
    std::uint32_t count;              // 08 + 8 * N
};

class PlayerCamera
{
public:
    std::uint8_t                                         gap00[0x28];                        // 00
    TESCameraState*                                      currentState;                       // 28
    std::uint8_t                                         gap30[0x10];                        // 30
    BSTSmallArray<TESCameraState*, CameraStates::kTotal> tempReturnStates;                   // 40
    TESCameraState*                                      cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera::currentState offset");
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, tempReturnStates) + offsetof(decltype(PlayerCamera::tempReturnStates), count) == 0xB0, "PlayerCamera::tempReturnStates count offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

class VATS
{
public:
    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t VATSMode;     // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS*            g_vats31a5720;
extern PlayerCamera*    g_playerCamera31a5478;
extern PlayerCharacter* g_player3230778;

class ConditionFunctions
{
public:
    static bool IsPC1stPerson(TESObjectREFR* a_param1, void* a_param2, void* a_param3, double& a_result);
};
