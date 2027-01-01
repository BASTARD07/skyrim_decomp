// Source exposure: mixed (the Fallout 4 sibling, a public decompilation; community declarations; run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the Fallout 4 decompilation cited below and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f2.cpp:554
// LockpickingMenu: STANDIN EXE_RTTI; the merged LockpickingMenu.h hides most of the members this function uses
// LockpickingMenu::DamageLockpick, LockpickingMenu::PlayAnimation, LockpickingMenu::RotateLockpickModel, LockpickingMenu::RotateLockModel, LockpickingMenu::CheckForLockpickingCrime, UIMessageQueue::AddMessage, GetLockPickBrokenSkillUsage, PlayMenuSound, HandleEntryPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LockpickingMenu::pickController, LockpickingMenu::pickIntro, LockpickingMenu::pickDamage, LockpickingMenu::pickBreak, LockpickingMenu::pickAngle, LockpickingMenu::lockAngle, LockpickingMenu::damagePickAngle, LockpickingMenu::unk0F8, LockpickingMenu::unk30, LockpickingMenu::pickTensionSound, LockpickingMenu::numBrokenPicks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu::pickBreakSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header has the name at another offset, here it is the member that divides the full health
// LockpickingMenu::unkC0, LockpickingMenu::unkE8, LockpickingMenu::unkEC, LockpickingMenu::unkF0, LockpickingMenu::unkF4, LockpickingMenu::unkF5, LockpickingMenu::unk10C: GUESS(low)
// NiControllerManager, NiControllerSequence, NiControllerSequence::Deactivate, UIMessageQueue, IUIMessageData, UI_MESSAGE_TYPE, kHide: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, PlayerCharacter::GetSingleton, PlayerCharacter::RemoveItem, PlayerCharacter::UseSkill, TESObjectREFR, TESBoundObject, ExtraDataList, NiPoint3, ActorValue, kLockpicking, ITEM_REMOVE_REASON, kRemove, ENTRY_POINT, kMakeLockpicksUnbreakable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Slot01 to SlotF6: GUESS(low); virtual slots this function does not use, numbered in hex
// BSRandom, BSRandom::Float0To1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSRandom::GetSingleton, BSRandom::GetRandomNumber, BSRandom::kUnitFromRandom, ModifyContinuousRumble, kFullPickHealth: GUESS(low)
// g_updatePickHealth1979bd8, g_pickBreakSound1979bf0, g_pickHealth20baf54, g_rumbleId20baf58, g_rumbleId20baf5c, g_uiMessageQueue21a05c0, g_player3230778, g_lockpick31df2b0, g_lockedRef3257ff0, g_frameTime327560c: GUESS(low)
// BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "FxDelegateArgs_924f20.h"
#include "IMenu.h"
#include "InterfaceStrings_660a60.h"
#include "../../bsaudio/BSSoundHandle_cc96a0.h"
#include "../../gamebryo/nimain/NiAVObject_fd90b0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class ExtraDataList;
class NiPoint3;
class TESBoundObject;

// A reference in the world. Partial view: the members are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3
};

class IUIMessageData;

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

enum class ActorValue : std::int32_t
{
    kLockpicking = 14
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

enum class ENTRY_POINT : std::uint32_t
{
    kMakeLockpicksUnbreakable = 65
};

// The player. Partial view.
class PlayerCharacter
{
public:
    static PlayerCharacter* GetSingleton();

    virtual ~PlayerCharacter();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55();
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList,
        TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4();
    virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA();
    virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6();
    virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC();
    virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2();
    virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8();
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4();
    virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA();
    virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0();
    virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6();
    virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC();
    virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2();
    virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6();
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_arg3, std::uint32_t a_action);  // F7
};

// Lets the perks of the owner change a value.
void HandleEntryPoint(ENTRY_POINT a_entryPoint, PlayerCharacter* a_perkOwner, float* a_value);  // callee at 0x38cff0

// The experience for a broken pick.
float GetLockPickBrokenSkillUsage();  // callee at 0x421640

// Plays a sound of the interface.
void PlayMenuSound(const char* a_name);  // callee at 0x9920a0

// Sets the strength of a running controller vibration.
void ModifyContinuousRumble(std::uint32_t a_id, float a_strength);  // callee at 0xcee410

class NiControllerManager;

class NiControllerSequence : public NiObject
{
public:
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25
};

class BSRandom
{
public:
    static BSRandom* GetSingleton();                      // callee at 0x1ea850
    std::uint32_t    GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0

    // A random number from zero to one.
    float Float0To1()
    {
        const std::uint32_t number = GetRandomNumber(0xFFFFFFFF);
        return number * kUnitFromRandom;
    }

    static constexpr float kUnitFromRandom = 2.3283064e-10f;
};

class LockpickingMenu : public IMenu
{
public:
    void DamageLockpick();  // compared: 0x94f6d0

    void PlayAnimation(NiControllerManager* a_manager, NiControllerSequence* a_sequence);  // callee at 0x94f2e0
    void RotateLockpickModel(float a_angle);                                               // callee at 0x94fd40
    void RotateLockModel(float a_angle);                                                   // callee at 0x950280
    bool CheckForLockpickingCrime();                                                       // callee at 0x950420

    std::uint8_t          unk30[0x70];         // 030
    NiControllerManager*  pickController;      // 0A0
    NiControllerSequence* pickIntro;           // 0A8
    NiControllerSequence* pickDamage;          // 0B0
    NiControllerSequence* pickBreak;           // 0B8
    std::uint8_t          unkC0[0x1C];         // 0C0
    float                 pickAngle;           // 0DC
    float                 lockAngle;           // 0E0
    float                 damagePickAngle;     // 0E4
    float                 unkE8;               // 0E8
    float                 unkEC;               // 0EC
    float                 unkF0;               // 0F0
    bool                  unkF4;               // 0F4
    bool                  unkF5;               // 0F5
    float                 unk0F8;              // 0F8
    float                 pickBreakSeconds;    // 0FC
    BSSoundHandle         pickTensionSound;    // 100
    std::uint8_t          unk10C[0xC];         // 10C
    std::uint32_t         numBrokenPicks;      // 118
};
static_assert(offsetof(LockpickingMenu, pickController) == 0xA0, "LockpickingMenu::pickController offset");
static_assert(offsetof(LockpickingMenu, pickAngle) == 0xDC, "LockpickingMenu::pickAngle offset");
static_assert(offsetof(LockpickingMenu, unk0F8) == 0xF8, "LockpickingMenu::unk0F8 offset");
static_assert(offsetof(LockpickingMenu, pickTensionSound) == 0x100, "LockpickingMenu::pickTensionSound offset");
static_assert(offsetof(LockpickingMenu, numBrokenPicks) == 0x118, "LockpickingMenu::numBrokenPicks offset");

constexpr float kFullPickHealth = 100.0f;

extern const char g_updatePickHealth1979bd8[];  // rva: 0x1979bd8
extern const char g_pickBreakSound1979bf0[];    // rva: 0x1979bf0

extern float           g_pickHealth20baf54;        // rva: 0x20baf54
extern std::uint32_t   g_rumbleId20baf58;          // rva: 0x20baf58
extern std::uint32_t   g_rumbleId20baf5c;          // rva: 0x20baf5c
extern UIMessageQueue* g_uiMessageQueue21a05c0;    // rva: 0x21a05c0
extern PlayerCharacter* g_player3230778;           // rva: 0x3230778

// The player of the running game.
inline PlayerCharacter* PlayerCharacter::GetSingleton()
{
    return g_player3230778;
}

extern TESBoundObject* g_lockpick31df2b0;          // rva: 0x31df2b0
extern TESObjectREFR*  g_lockedRef3257ff0;         // rva: 0x3257ff0
extern float           g_frameTime327560c;         // rva: 0x327560c
