// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources named by the origin check, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESPackage, TESPackage::~TESPackage, TESPackage::packData, TESPackage::data, TESPackage::packLoc, TESPackage::packTarg, TESPackage::idleCollection, TESPackage::packSched, TESPackage::packConditions, TESPackage::combatStyle, TESPackage::ownerQuest, TESPackage::onBegin, TESPackage::onEnd, TESPackage::onChange, TESPackage::procedureType, TESPackage::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_DATA::interruptOverrideType, PACKAGE_DATA::maxSpeed, PACKAGE_DATA::foBehaviorFlags, PACKAGE_DATA::packageSpecificFlags, PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kAlarm, PACKAGE_PROCEDURE_TYPE::kTrespass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageData, TESPackageData::~TESPackageData, PackageLocation, PackageLocation::~PackageLocation, PackageTarget, BGSIdleCollection, BGSIdleCollection::~BGSIdleCollection, PackageSchedule, TESCondition, PackageEventAction, PackageEventAction::idle, PackageEventAction::type, PackageEventAction::topic, PackageEventAction::TopicData, TopicData::type, TopicData::topic, TESIdleForm, TESTopic, TESConditionItem, TESCondition::head, PackageTarget::targType, PackageTarget::target, PackageTarget::value, PackageSchedule::psData, PACK_SCHED_DATA, PACK_SCHED_DATA::month, PACK_SCHED_DATA::dayOfWeek, PACK_SCHED_DATA::date, PACK_SCHED_DATA::hour, PACK_SCHED_DATA::minute, PACK_SCHED_DATA::duration, TESCombatStyle, TESQuest, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor needs is declared
// PackageTarget::~PackageTarget, PackageSchedule::~PackageSchedule, TESCondition::~TESCondition, PackageEventAction::~PackageEventAction, TESCondition::Function4a6d90: GUESS(low); the destructors the listing calls on these members
// BGSSaveLoadGame, BGSSaveLoadGame::unk000, BGSSaveLoadGame::flags340, BGSSaveLoadGame::kSaveLoadBit1, g_saveLoadGame3223e18, IsBitSet, a_bits, a_bit: GUESS(low); the names of the merged unit bsmain/TES_1ab080.h, which calls the last one TestBit
// g_processLists219e570: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_370d70.h
// Function1c2280, a_dataHandler, ProcessLists::Function77eb20, a_package, kPackFlag11, TESPackage::unk2C, TESPackage::unk5C, unk*: GUESS(low)
// TESForm, TESForm::ClearData, TESDataHandler: from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

// True or false for the whole of the loaded data; its meaning is not known. Merged units declare it as a method of
// TESDataHandler; the shared class view included here does not have it.
bool Function1c2280(TESDataHandler* a_dataHandler);  // callee at 0x1c2280

class TESPackage;

// Partial view.
class ProcessLists
{
public:
    void Function77eb20(TESPackage* a_package);  // callee at 0x77eb20
};

extern ProcessLists* g_processLists219e570;

// Guess: the package flag cleared for packages made at run time.
constexpr std::uint32_t kPackFlag11 = 1u << 11;

// Tests one bit of a word of flags by its number.
inline bool IsBitSet(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1) != 0;
}

// Partial view.
class BGSSaveLoadGame
{
public:
    // Guess: a bit index into flags340.
    static constexpr std::uint32_t kSaveLoadBit1 = 1;

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags340;       // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "BGSSaveLoadGame::flags340 offset");

extern BGSSaveLoadGame* g_saveLoadGame3223e18;

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

class PackageLocation
{
public:
    virtual ~PackageLocation();  // 00
};

class BGSIdleCollection
{
public:
    virtual ~BGSIdleCollection();  // 00
};

class PackageTarget
{
public:
    ~PackageTarget();  // callee at 0x4a5a20

    std::int8_t   targType;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    std::uint32_t unk04;     // 04
    TESForm*      target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// Stored in one byte in the package's data; only the values used here are listed.
enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kAlarm = 21,
    kTrespass = 23
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;              // 00
    PACKAGE_PROCEDURE_TYPE packType;               // 04
    std::uint8_t           interruptOverrideType;  // 05
    std::uint8_t           maxSpeed;               // 06
    std::uint8_t           unk07;                  // 07
    std::uint16_t          foBehaviorFlags;        // 08
    std::uint16_t          packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// When a package runs.
struct PACK_SCHED_DATA
{
    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    ~PackageSchedule();  // callee at 0x4a56c0

    PACK_SCHED_DATA psData;  // 00
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

struct TESConditionItem;

class TESCondition
{
public:
    ~TESCondition();         // callee at 0x4a6810
    void Function4a6d90();  // callee at 0x4a6d90

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class TESIdleForm;
class TESTopic;
class TESCombatStyle;
class TESQuest;

class PackageEventAction
{
public:
    ~PackageEventAction();  // callee at 0x4a2380

    struct TopicData
    {
        std::uint32_t type;   // 00
        std::uint32_t unk04;  // 04
        TESTopic*     topic;  // 08
    };

    TESIdleForm*  idle;   // 00
    std::uint32_t type;   // 08
    std::uint32_t unk0C;  // 0C
    TopicData     topic;  // 10
};
static_assert(sizeof(PackageEventAction) == 0x20, "PackageEventAction size");

class TESPackage : public TESForm
{
public:
    ~TESPackage() override;  // compared: 0x496dd0

    PACKAGE_DATA       packData;        // 20
    std::uint32_t      unk2C;           // 2C
    TESPackageData*    data;            // 30
    PackageLocation*   packLoc;         // 38
    PackageTarget*     packTarg;        // 40
    BGSIdleCollection* idleCollection;  // 48
    PackageSchedule    packSched;       // 50
    std::uint32_t      unk5C;           // 5C
    TESCondition       packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    TESQuest*          ownerQuest;      // 70
    PackageEventAction onBegin;         // 78
    PackageEventAction onEnd;           // 98
    PackageEventAction onChange;        // B8
    std::uint32_t      procedureType;   // D8
    std::uint32_t      refCount;        // DC
};
static_assert(offsetof(TESPackage, onChange) == 0xB8, "TESPackage::onChange offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
