// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original, except the GFxValue helpers, which follow CommonLibSSE-NG
// Adapted bodies: the GFxValue constructors, GFxValue::GetType, GFxValue::IsObject, GFxValue::IsDisplayObject and GFxValue::Invoke, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::CraftingSubMenu::bottomBarInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo, ActorValueList::GetActorValueName: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::Invoke, GFxValue::ValueType, GFxValue::kNumber, GFxValue::kString, GFxValue::kObject, GFxValue::kArray, GFxValue::kDisplayObject, GFxValue::kTypeMask, GFxValue::GetType, GFxValue::IsObject, GFxValue::IsDisplayObject, GFxValue::Invoke, GFxValue::ValueUnion, GFxValue::ValueUnion::number, GFxValue::ValueUnion::string, GFxValue::ValueUnion::obj, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_result, a_name, a_args, a_numArgs, a_isDObj, a_rhs, a_akValue, a_actorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, ActorValueList, ActorValueOwner, ActorValueOwner::GetActorValue, PlayerSkills, Actor, PlayerCharacter, PlayerCharacter::skills, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, parentCell, loadedData, TESObjectCELL, MagicTarget, postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerSkills::GetSkillData, a_level, a_xp, a_levelThreshold, a_legendaryLevel: GUESS(low); as the merged unit unmapped/support/PlayerSkills_78dc10.h
// PlayerCharacter::GetSkills, g_player3230778, g_string19739e0, kPercent, a_skill, level, xp, levelThreshold, args, GFxValue::unk0C, unk00, unk1B, unk1C, unk20, unk70, unk11, unk12, unk14, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

// A script value.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
    };

    enum ValueType : std::uint32_t
    {
        kNumber = 0x03,
        kString = 0x04,
        kObject = 0x06,
        kArray = 0x07,
        kDisplayObject = 0x08,
        kTypeMask = 0x8F
    };

    // A number.
    GFxValue(double a_rhs) : _objectInterface(nullptr), _type(kNumber) { _value.number = a_rhs; }
    // A string the caller keeps.
    GFxValue(const char* a_rhs) : _objectInterface(nullptr), _type(kString) { _value.string = a_rhs; }
    ~GFxValue();  // callee at 0x575960

    // The kind of value, without the marks of its storage.
    ValueType GetType() const { return static_cast<ValueType>(_type & kTypeMask); }
    // True for objects, arrays and display objects.
    bool IsObject() const { return GetType() == kObject || GetType() == kArray || GetType() == kDisplayObject; }
    bool IsDisplayObject() const { return GetType() == kDisplayObject; }

    // Calls a method of this object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
    {
        return _objectInterface->Invoke(_value.obj, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    union ValueUnion
    {
        double      number;
        const char* string;
        void*       obj;
    };

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "script value size");

enum class ActorValue : std::uint32_t
{
};

class ActorValueList
{
public:
    static const char* GetActorValueName(ActorValue a_actorValue);  // callee at 0x442fd0
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

class PlayerSkills
{
public:
    void GetSkillData(ActorValue a_actorValue, float& a_level, float& a_xp, float& a_levelThreshold, std::uint32_t* a_legendaryLevel) const;  // callee at 0x78dc10
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "form size");

// Partial view: the event base and the object data are left as plain words.
class TESObjectREFR : public TESForm
{
public:
    std::uint64_t  unk20[8];    // 20
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    std::uint64_t  unk70[6];    // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

// Partial view: the later bases and the members are left out.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
};

// Partial view: only the skills are named; the class between it and Actor is left out.
class PlayerCharacter : public Actor
{
public:
    // The progress of the player's skills.
    PlayerSkills* GetSkills() const { return skills; }
    std::uint8_t  unkC0[0x900];  // 0C0
    PlayerSkills* skills;        // 9C0
};
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "skills offset");

extern PlayerCharacter* g_player3230778;    // data at 0x3230778
extern const char       g_string19739e0[];  // rva: 0x19739e0

// Turns a share into a percentage.
constexpr float kPercent = 100.0f;

namespace CraftingSubMenus
{
    // Partial view: the bases and the other members are left out.
    class CraftingSubMenu
    {
    public:
        void UpdateCraftingInfo(ActorValue a_skill);  // compared: 0x922000

        std::uint8_t unk00[0x98];    // 00
        GFxValue     bottomBarInfo;  // 98
    };
    static_assert(offsetof(CraftingSubMenu, bottomBarInfo) == 0x98, "bottom bar offset");
}
