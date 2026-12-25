// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; CrashLogger PDB names; sibling sources, none opened).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:126 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicMenu, ItemList, ItemList::Item, ItemList::GetSelectedItem, view, obj, PlayerCharacter, TESForm, TESForm::~TESForm, formType, FormType, Spell, Shout, BGSEquipSlot, ActorEquipManager, a_slot, a_actor, a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::IsBool, GFxValue::GetBool, GFxValue::IsDisplayObject, GFxValue::GetMember, GFxValue::GetType, GFxValue::IsManagedValue, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::boolean, ObjectInterface, ObjectInterface::GetMember, ObjectInterface::ObjectRelease, ValueType, kUndefined, kBoolean, kDisplayObject, kTypeMask, a_name, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateMessage, a_message, a_callback, a_arg3, a_arg4, a_arg5, a_buttonText, a_secondaryButtonText, IMessageBoxCallback, Setting, Setting::~Setting, Setting::Unk_01, Setting::Data, b, f, i, s, u, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowNotification, ItemList::Update_Impl: CRASHLOGGER_PDB(59818@2026.10.24); as MagicItemList::Update_Impl there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MagicMenu::Function954550, ItemList::Item::Function956d10, PlayerCharacter::Function6d9250, ActorEquipManager::Function6dd410, ActorEquipManager::Function6dd510, ItemList::Item::IsEnabled, form, kUiContext, kBlockedBit: GUESS(low)
// kManagedBit, objectInterface, type, GFxValue::object, a_object, a_isDisplayObject, MagicMenu::itemList, a_form, a_text, a_sound, a_queueOnce, g_player3230778, g_equipManager31a42f8, g_enabledMember1842800: GUESS(low)
// g_shoutBlockedText20af000, g_shoutRecoveringText20af018, g_okText20abc70, unk*, Slot*: GUESS(low)
// Adapted bodies: GFxValue::IsDisplayObject, IsBool, GetBool, GetMember, IsManagedValue and the destructor, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:708 (GFxValue::IsDisplayObject), src/RE/G/GFxValue.cpp:671 (GFxValue::IsBool), src/RE/G/GFxValue.cpp:713 (GFxValue::GetBool), src/RE/G/GFxValue.cpp:817 (GFxValue::GetMember), src/RE/G/GFxValue.cpp:995 (GFxValue::IsManagedValue) and src/RE/G/GFxValue.cpp:550 (GFxValue::~GFxValue) (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/interface/IMenu.h"

class BGSEquipSlot;
class IMessageBoxCallback;

enum class FormType : std::uint8_t
{
    Spell = 22,
    Shout = 119
};

// Partial view: the form header.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18;     // 18
    FormType      formType;  // 1A
    std::uint8_t  unk1B;     // 1B
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class PlayerCharacter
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
        const char*   s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data        data;  // 08
    const char* name;  // 10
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
