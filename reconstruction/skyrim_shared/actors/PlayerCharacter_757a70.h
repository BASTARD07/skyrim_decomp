// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; the run-time type information of the image; Fallout 4 sibling bodies named by the origin check only; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESObjectREFR, TESBoundObject, PlayerControls, CrosshairPickData, HUDData, InterfaceStrings, UIMessageQueue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the code uses is declared
// PlayerCharacter::UpdateCrosshairs, IsOnMount, GetDisplayFullName, GetActivateText, a_activator, a_dst, hudData, hudMenu, CrosshairPickData::target, CrosshairPickData::targetActor, CrosshairPickData::grabPickRef, HUDData::Type, kActivate, kActivateNoLabel, HUDData::type, HUDData::text, HUDData::crossHairRef, CreateUIMessageData, AddMessage, UI_MESSAGE_TYPE, kUpdate, a_menuName, a_type, a_data, a_name, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetActivateText gets a third argument here, which that declaration and the merged headers do not have
// SendHUDMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// SetCrosshairTarget, a_target, a_textOnly: GUESS(low); as in the merged unit skyrim/interface/SendHUDMessage_934f90.h, where the handle class is written RefHandle
// HUDData::show: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObject, Character: EXE_RTTI STANDIN; partial views
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor: from the included headers, labelled there
// BSStringT, GetLength, MemoryManager, Instance, Deallocate: from bscore/BSStringT_10d660.h and bscore/MemoryManager.h, labelled there
// OBJ_REFR, objectReference, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_invalidHandle219e55c: GUESS(low); named as in merged units and a handle as in the merged gamebryo/nimain/NiNode_21f3b0.h, because handles are compared with it here; most merged units declare it as the bare number
// Function7ae170, HandleEntryPoint38cff0, g_player3230778, g_playerControls31a5698, g_crosshairPickData31e0b70, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_emptyText1b58020, FreeText757a70: GUESS(low); named as in merged units
// String757a70, ToActor, kHudContext, kFilterActivation, kSetActivateLabel, kNeedsActorFlag, a_text, a_ref, a_bit, a_show, a_flag, a_entryPoint, a_perkOwner, a_value, SlotNN, unkNN: GUESS(low)
// context, pickData, handle, isGrab, ref, messageContext, message, activateText, isForbidden, label: GUESS(low); locals
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (named by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:150 resembles ToActor (named by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_9_f4.cpp:370 resembles BSStringT::GetLength (named by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../../skyrim/interface/IUIMessageData.h"
#include "../refs/TESForm_384070.h"
#include "ActorState_73c5c0.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

using BSString = BSStringT<char, -1, DynamicMemoryManagementPol>;

// The number of characters; the stored 0xFFFF means that the text has to be counted.
template <class T, int N, template <class, int> class Pol>
inline unsigned int BSStringT<T, N, Pol>::GetLength() const
{
    return sLen == 0xFFFF ? static_cast<unsigned int>(std::strlen(pString)) : sLen;
}

// Gives the characters of a text back.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeText757a70(void* a_text) noexcept
{
    MemoryManager::Instance().Deallocate(a_text, false);
}

// The engine's string with its destructor, which the merged BSStringT does not declare.
class String757a70 : public BSString
{
public:
    ~String757a70()
    {
        if (pString) {
            FreeText757a70(pString);
        }
    }
};

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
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
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst, bool a_flag);  // 4C
};

// The data a reference is placed with. Partial view: the object it stands for.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t   unk08[3];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    const char* GetDisplayFullName();  // callee at 0x2f08d0

    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    bool IsOnMount() const;  // callee at 0x285a30
};

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void UpdateCrosshairs();  // compared: 0x757a70

    std::uint8_t  unk0E8[0xA1C];  // 0E8
    std::uint32_t unkB04;         // B04
};
static_assert(offsetof(PlayerCharacter, unkB04) == 0xB04, "PlayerCharacter::unkB04 offset");

class PlayerControls
{
public:
    bool Function7ae170() const;  // callee at 0x7ae170
};

// What the crosshair points at.
class CrosshairPickData
{
public:
    std::uint32_t   unk00;        // 00
    ObjectRefHandle target;       // 04
    ObjectRefHandle targetActor;  // 08
    ObjectRefHandle grabPickRef;  // 0C
};
static_assert(offsetof(CrosshairPickData, grabPickRef) == 0x0C, "CrosshairPickData::grabPickRef offset");

// What a message tells the HUD.
class HUDData : public IUIMessageData
{
public:
    enum class Type : std::uint32_t
    {
        kActivate = 2,
        kActivateNoLabel = 3
    };

    Type            type;          // 10
    std::uint32_t   unk14;         // 14
    BSString        text;          // 18
    ObjectRefHandle crossHairRef;  // 28
    std::uint8_t    unk2C[0x14];   // 2C
    bool            show;          // 40
};
static_assert(offsetof(HUDData, show) == 0x40, "HUDData::show offset");

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x10];  // 00
    BSFixedString hudData;      // 10
    std::uint8_t  unk18[0x88];  // 18
    BSFixedString hudMenu;      // A0
};
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings::hudMenu offset");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0
};

class UIMessageQueue
{
public:
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);                                 // callee at 0x116e1b0
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Whether one bit of a flag word is set.
inline bool IsBitSet(std::uint32_t a_value, std::uint32_t a_bit)
{
    return ((a_value >> a_bit) & 1) != 0;
}

// The actor behind a reference, or null when it is none.
inline const Actor* ToActor(const TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<const Actor*>(a_ref) : nullptr;
}

// Asks the perks of an actor about one entry point; the answer goes into the last argument.
void HandleEntryPoint38cff0(std::uint32_t a_entryPoint, Actor* a_perkOwner, ...);  // callee at 0x38cff0

// Sends messages to the HUD menu.
class SendHUDMessage
{
public:
    static void SetCrosshairTarget(bool a_show, const char* a_text, const ObjectRefHandle& a_target, bool a_textOnly);  // callee at 0x934f90
};

extern NiPointer<PlayerCharacter> g_player3230778;          // data at 0x3230778
extern PlayerControls*         g_playerControls31a5698;     // data at 0x31a5698
extern CrosshairPickData*      g_crosshairPickData31e0b70;  // data at 0x31e0b70
extern UIMessageQueue*         g_uiMessageQueue21a05c0;     // data at 0x21a05c0
extern InterfaceStrings*       g_interfaceStrings21a05c8;   // data at 0x21a05c8
extern const ObjectRefHandle   g_invalidHandle219e55c;      // data at 0x219e55c
extern const char              g_emptyText1b58020[];        // data at 0x1b58020

constexpr std::uint32_t kHudContext = 0x46;         // the allocation context of the HUD texts
constexpr std::uint32_t kFilterActivation = 74;     // entry point: whether the perks forbid to activate
constexpr std::uint32_t kSetActivateLabel = 81;     // entry point: another label for the crosshair
constexpr std::uint32_t kNeedsActorFlag = 23;       // form flag; with it only characters get a label
