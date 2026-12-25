// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers named under Adapted bodies follow the bodies given there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Character::Function67c0d0, from the merged unit skyrim_shared/actors/Character_67c0d0.cpp; TESObjectCELL::IsSkyCell, TESObjectCELL::GetWorldSpace and LOADED_REF_DATA::HasHavok, from the Fallout 4 bodies cited below; TESObjectCELL::IsInteriorCell, as in CommonLibSSE-NG src/RE/T/TESObjectCELL.cpp:140 (MIT) and the last Fallout 4 body; the copy constructor of NiPoint3, as in the merged unit gamebryo/nimain/BSLeafAnimNode_14e89d0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_7_f4_mnipoint3.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:920
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_3_o2.cpp:66
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98
// Character, Character::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, Character::parentCell, Character::loadedData, Character::InitHavok, Character::Get3D2, NiPoint3, NiAVObject, TESBoundObject, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectCELL, TESObjectCELL::formFlags, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::IsInteriorCell, kIsInteriorCell, LOADED_REF_DATA, LOADED_REF_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectCELL::IsSkyCell, TESObjectCELL::GetWorldSpace, LOADED_REF_DATA::HasHavok: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsTaskPoolRequired, TES: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function67c0d0, Character::Unk_65, TES::Function1a2050, a_point, TaskQueueInterface, TaskQueueInterface::Function6683b0, TaskQueueInterface::Function6686c0, a_queued: GUESS(low); as in the merged unit skyrim_shared/actors/Character_67c0d0.h
// TaskQueueInterface::Function669410, a_object, a_argument, TESObjectCELL::Function2c4b80: GUESS(low); as in the merged units bscore/TaskQueueInterface_667b50.h and unmapped/support/Obj2c4b80.h
// NiPoint3::NiPoint3, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the part-by-part copy is written as in the merged unit gamebryo/nimain/BSLeafAnimNode_14e89d0.h
// g_tes32303b8, g_taskQueue3242650: GUESS(low); as in the merged units bsmain/TES_1a2520.h and skyrim_shared/actors/Character_67c0d0.h
// Character::Function67bf60, kSkyCellBit, kHavokReady: GUESS(low)
// Slot00 to Slot6F, unk000, unk08, unk14, unk42: GUESS(low); slots and regions no code here uses
#pragma once

#include <cstddef>
#include <cstdint>

class Character;
class NiAVObject;
class TESBoundObject;
class TESWorldSpace;

struct NiPoint3
{
    // Copies the point part by part.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct LOADED_REF_DATA
{
    static constexpr std::uint16_t kHavokReady = 1 << 0;

    // guess: whether the reference has its physics set up.
    bool HasHavok() const { return (flags & kHavokReady) != 0; }

    std::uint8_t  unk000[0x28];  // 00
    std::uint16_t flags;        // 28
};
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "LOADED_REF_DATA::flags offset");

class TESObjectCELL
{
public:
    static constexpr std::uint32_t kSkyCellBit = 13;
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    bool Function2c4b80(const NiPoint3& a_point) const;  // compared callee: 0x2c4b80

    // Whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // Whether this is the one cell of a world space that has no place on its grid.
    bool IsSkyCell() const { return ((formFlags >> kSkyCellBit) & 1) != 0; }

    // The world space the cell is in; an interior has none.
    TESWorldSpace* GetWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint8_t   unk000[0x10];  // 000
    std::uint32_t  formFlags;    // 010
    std::uint8_t   unk14[0x2C];  // 014
    std::uint16_t  cellFlags;    // 040
    std::uint8_t   unk42[0xE6];  // 042
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class TES
{
public:
    bool Function1a2050(const NiPoint3* a_point);  // callee at 0x1a2050
};

class TaskQueueInterface
{
public:
    void Function6683b0(Character* a_queued);                                         // compared callee: 0x6683b0
    void Function6686c0(Character* a_queued);                                         // compared callee: 0x6686c0
    void Function669410(Character* a_queued, void* a_object, TESWorldSpace* a_argument);  // compared callee: 0x669410
};

bool IsTaskPoolRequired();  // compared callee: 0x6e49e0

extern TES*                g_tes32303b8;        // data at 0x32303b8
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

// Partial view: what it has from its bases is written out here as one class.
class Character
{
public:
    virtual void Slot00();  // 00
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
    virtual void Unk_65();  // 65
    virtual void InitHavok();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void Function67bf60();  // compared: 0x67bf60

    // guess: after a position test, brings the actor's physics in or out, queued when the task pool is required.
    void Function67c0d0()
    {
        const NiPoint3 position = data.location;
        if (g_tes32303b8->Function1a2050(&position)) {
            if (!loadedData || !loadedData->HasHavok()) {
                if (Get3D2()) {
                    if (IsTaskPoolRequired()) {
                        g_taskQueue3242650->Function6683b0(this);
                    } else {
                        InitHavok();
                    }
                }
            }
        } else {
            if (loadedData && loadedData->HasHavok()) {
                if (IsTaskPoolRequired()) {
                    g_taskQueue3242650->Function6686c0(this);
                } else {
                    Unk_65();
                }
            }
        }
    }

    std::uint8_t     unk08[0x38];  // 08
    OBJ_REFR         data;         // 40
    TESObjectCELL*   parentCell;   // 60
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(Character, data) == 0x40, "Character::data offset");
static_assert(offsetof(Character, parentCell) == 0x60, "Character::parentCell offset");
static_assert(offsetof(Character, loadedData) == 0x68, "Character::loadedData offset");
