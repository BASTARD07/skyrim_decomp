// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; CrashLogger PDB names; sibling sources, none opened; the image's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:126 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicMenu, ItemList, ItemList::Item, ItemList::GetSelectedItem, obj, BGSEquipSlot, ActorEquipManager, a_slot, a_actor, a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::IsBool, GFxValue::GetBool, GFxValue::IsDisplayObject, GFxValue::GetMember, GFxValue::GetType, GFxValue::IsManagedValue, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::boolean, ObjectInterface, ObjectInterface::GetMember, ObjectInterface::ObjectRelease, ValueType, kUndefined, kBoolean, kDisplayObject, kTypeMask, a_name, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateMessage, a_message, a_callback, a_arg3, a_arg4, a_arg5, a_buttonText, a_secondaryButtonText, IMessageBoxCallback, Setting, Setting::~Setting, Setting::Unk_01, Setting::Data, b, f, i, s, u, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowNotification, ItemList::Update_Impl: CRASHLOGGER_PDB(59818@2026.10.24); as MagicItemList::Update_Impl there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MagicMenu::Function954550, ItemList::Item::Function956d10, PlayerCharacter::Function6d9250, ActorEquipManager::Function6dd410, ActorEquipManager::Function6dd510, ItemList::Item::IsEnabled, form, kUiContext, kBlockedBit: GUESS(low)
// kManagedBit, objectInterface, type, GFxValue::object, a_object, a_isDisplayObject, MagicMenu::itemList, a_form, a_text, a_sound, a_queueOnce, g_player3230778, g_equipManager31a42f8, g_enabledMember1842800: GUESS(low)
// g_shoutBlockedText20af000, g_shoutRecoveringText20af018, g_okText20abc70, unk*, Slot*: GUESS(low)
// Adapted bodies: GFxValue::IsDisplayObject, IsBool, GetBool, GetMember, IsManagedValue and the destructor, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:708 (GFxValue::IsDisplayObject), src/RE/G/GFxValue.cpp:671 (GFxValue::IsBool), src/RE/G/GFxValue.cpp:713 (GFxValue::GetBool), src/RE/G/GFxValue.cpp:817 (GFxValue::GetMember), src/RE/G/GFxValue.cpp:995 (GFxValue::IsManagedValue) and src/RE/G/GFxValue.cpp:550 (GFxValue::~GFxValue) (MIT).
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the event bases of the player are left out
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// kSpellFormType, kShoutFormType: GUESS(low); the values of FormType::Spell and FormType::Shout in CommonLibSSE-NG
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm, FormType, BSHandleRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/interface/IMenu.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSEquipSlot;
class IMessageBoxCallback;

// The form types of a spell and of a shout.
constexpr FormType kSpellFormType = static_cast<FormType>(22);
constexpr FormType kShoutFormType = static_cast<FormType>(119);

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// Partial view: the virtual functions after the last one here are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the last one here are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the virtual functions and the members after the last ones here are left out.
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
    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

// Partial view: the event bases after the first base are left out.
class PlayerCharacter : public Character
{
public:
    std::int32_t Function6d9250();  // callee at 0x6d9250; guess: why no shout is possible now, 0 for no reason
};

class ActorEquipManager
{
public:
    void Function6dd410(PlayerCharacter* a_actor, TESForm* a_form, const BGSEquipSlot* a_slot);  // callee at 0x6dd410; guess: equips a spell or takes it off
    void Function6dd510(PlayerCharacter* a_actor, TESForm* a_form);                              // callee at 0x6dd510; guess: the same for a shout
};

// A value handed to or taken from a movie; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    enum class ValueType : std::int32_t
    {
        kUndefined = 0,
        kBoolean = 2,
        kDisplayObject = 8,
        kTypeMask = 0x8F
    };

    class ObjectInterface
    {
    public:
        bool GetMember(void* a_object, const char* a_name, GFxValue* a_val, bool a_isDisplayObject);  // callee at 0xcf5a40
        void ObjectRelease(GFxValue* a_val, void* a_object);                                                    // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;

    // Starts as the undefined value.
    GFxValue() :
        objectInterface(nullptr),
        type(static_cast<std::uint32_t>(ValueType::kUndefined))
    {}

    // Gives a managed value's reference back.
    ~GFxValue()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, object);
        }
    }

    // Whether the value holds a reference.
    bool IsManagedValue() const { return ((type >> kManagedBit) & 1) != 0; }

    // The type without its flags.
    ValueType GetType() const { return static_cast<ValueType>(type & static_cast<std::uint32_t>(ValueType::kTypeMask)); }

    // Whether the value is a truth value.
    bool IsBool() const { return GetType() == ValueType::kBoolean; }
    // The truth value.
    bool GetBool() const { return boolean; }

    // Whether the value is a movie clip, button or text field.
    bool IsDisplayObject() const { return GetType() == ValueType::kDisplayObject; }

    // Reads a member of the object.
    bool GetMember(const char* a_name, GFxValue* a_val) const
    {
        return objectInterface->GetMember(object, a_name, a_val, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    union
    {
        void*  object;   // 10
        bool   boolean;  // 10
    };
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

extern const char g_enabledMember1842800[];  // rva: 0x1842800

// Partial view: a list of forms shown by the movie.
class ItemList
{
public:
    struct Item
    {
        // Whether the movie shows the entry as usable; an entry that says nothing about it is.
        bool IsEnabled() const
        {
            GFxValue enabled;
            obj.GetMember(g_enabledMember1842800, &enabled);
            return enabled.IsBool() ? enabled.GetBool() : true;
        }

        std::uint32_t Function956d10();  // callee at 0x956d10; guess: the state bits of the entry

        std::uint64_t unk00[3];  // 00
        TESForm*      form;      // 18
        GFxValue      obj;       // 20
    };

    Item*         GetSelectedItem();                    // callee at 0x956c10

    void          Update_Impl(PlayerCharacter* a_owner);  // callee at 0x956ef0
};
static_assert(offsetof(ItemList::Item, form) == 0x18, "ItemList::Item::form offset");
static_assert(offsetof(ItemList::Item, obj) == 0x20, "ItemList::Item::obj offset");

// One game setting.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        char*   s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data        data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

void ShowNotification(const char* a_text, const char* a_sound, bool a_queueOnce);  // callee at 0x991a30
void CreateMessage(const char* a_message, IMessageBoxCallback* a_callback, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, const char* a_buttonText, const char* a_secondaryButtonText);  // callee at 0x9625f0

// Partial view: the magic menu up to its list.
class MagicMenu : public IMenu
{
public:
    void Function954550(const BGSEquipSlot* a_slot);  // compared: 0x954550

    ItemList* itemList;  // 30
};
static_assert(offsetof(MagicMenu, itemList) == 0x30, "MagicMenu::itemList offset");

constexpr std::uint32_t kUiContext = 0x46;  // the allocation context this menu code runs in
constexpr std::uint32_t kBlockedBit = 8;

extern PlayerCharacter*   g_player3230778;            // data at 0x3230778
extern ActorEquipManager* g_equipManager31a42f8;      // data at 0x31a42f8
extern Setting            g_shoutBlockedText20af000;  // data at 0x20af000
extern Setting            g_shoutRecoveringText20af018;  // data at 0x20af018
extern Setting            g_okText20abc70;            // data at 0x20abc70
