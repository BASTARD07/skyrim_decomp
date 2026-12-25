// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body; offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members and virtual slots the compared function uses are named.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:125
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231 resembles TESObjectCELL::GetWorldSpace (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace, ExtraStartingPosition: EXE_RTTI
// GetEditorLocation1, GetSaveParentCell, TESObjectCELL::GetLocation, BSExtraData, ExtraDataType, kStartingPosition, FILE_POS_ROT, ExtraDataList::GetByType, NiPoint3, OBJ_REFR, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, cellFlags, worldSpace, parentCell, data, objectReference, angle, location, pos, rot, startPosition, extraList, next, x, y, z, BaseExtraList::presence, a_rhs, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::GetLocationFromPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/refs/TESObjectREFR.h
// ExtraDataList::GetExtraDataUnsafe, ExtraDataList::GetLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetEditorLocation, IsInterior, GetWorldSpace, extraLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSReadWriteLock, BSReadLockGuard: declared in bscore/BSReadWriteLock.h
// Unk_01 to Unk_95, unk08, unk18, unk1B, unk20, unk30, unk40, unk41, kInteriorCell, guard, a_pos: GUESS(low)
// TESObjectREFR::Unk_96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same slot there
// Adapted bodies: TESObjectREFR::GetEditorLocation1, IsInterior, GetWorldSpace, NiPoint3 copies, from the cited sibling file (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

class BGSLocation;
class TESBoundObject;

struct NiPoint3
{
    NiPoint3() {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();                                             // 00
    virtual void Unk_01();                                          // 01
    virtual void Unk_02();                                          // 02
    virtual void Unk_03();                                          // 03
    virtual void Unk_04();                                          // 04
    virtual void Unk_05();                                          // 05
    virtual void Unk_06();                                          // 06
    virtual void Unk_07();                                          // 07
    virtual void Unk_08();                                          // 08
    virtual void Unk_09();                                          // 09
    virtual void Unk_0A();                                          // 0A
    virtual void Unk_0B();                                          // 0B
    virtual void Unk_0C();                                          // 0C
    virtual void Unk_0D();                                          // 0D
    virtual void Unk_0E();                                          // 0E
    virtual void Unk_0F();                                          // 0F
    virtual void Unk_10();                                          // 10
    virtual void Unk_11();                                          // 11
    virtual void Unk_12();                                          // 12
    virtual void Unk_13();                                          // 13
    virtual void Unk_14();                                          // 14
    virtual void Unk_15();                                          // 15
    virtual void Unk_16();                                          // 16
    virtual void Unk_17();                                          // 17
    virtual void Unk_18();                                          // 18
    virtual void Unk_19();                                          // 19
    virtual void Unk_1A();                                          // 1A
    virtual void Unk_1B();                                          // 1B
    virtual void Unk_1C();                                          // 1C
    virtual void Unk_1D();                                          // 1D
    virtual void Unk_1E();                                          // 1E
    virtual void Unk_1F();                                          // 1F
    virtual void Unk_20();                                          // 20
    virtual void Unk_21();                                          // 21
    virtual void Unk_22();                                          // 22
    virtual void Unk_23();                                          // 23
    virtual void Unk_24();                                          // 24
    virtual void Unk_25();                                          // 25
    virtual void Unk_26();                                          // 26
    virtual void Unk_27();                                          // 27
    virtual void Unk_28();                                          // 28
    virtual void Unk_29();                                          // 29
    virtual void Unk_2A();                                          // 2A
    virtual void Unk_2B();                                          // 2B
    virtual void Unk_2C();                                          // 2C
    virtual void Unk_2D();                                          // 2D
    virtual void Unk_2E();                                          // 2E
    virtual void Unk_2F();                                          // 2F
    virtual void Unk_30();                                          // 30
    virtual void Unk_31();                                          // 31
    virtual void Unk_32();                                          // 32
    virtual void Unk_33();                                          // 33
    virtual void Unk_34();                                          // 34
    virtual void Unk_35();                                          // 35
    virtual void Unk_36();                                          // 36
    virtual void Unk_37();                                          // 37
    virtual void Unk_38();                                          // 38
    virtual void Unk_39();                                          // 39
    virtual void Unk_3A();                                          // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWorldSpace
{
public:
    BGSLocation* GetLocationFromPosition(const NiPoint3& a_pos) const;  // callee at 0x310ff0
};

class TESObjectCELL : public TESForm
{
public:
    // Bit of cellFlags set for a cell that lies in no world space.
    static constexpr std::uint8_t kInteriorCell = 1;

    BGSLocation* GetLocation() const;  // callee at 0x2bb180

    // Whether the cell is an interior.
    bool IsInterior() const { return (cellFlags & kInteriorCell) != 0; }

    // The world space of an exterior cell.
    TESWorldSpace* GetWorldSpace() const { return IsInterior() ? nullptr : worldSpace; }

    std::uint8_t   unk20[0x20];  // 020
    std::uint8_t   cellFlags;    // 040
    std::uint8_t   unk41[0xE7];  // 041
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

enum class ExtraDataType
{
    kStartingPosition = 0x0E
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

struct FILE_POS_ROT
{
    NiPoint3 pos;  // 00
    NiPoint3 rot;  // 0C
};

class ExtraStartingPosition : public BSExtraData
{
public:
    FILE_POS_ROT startPosition;  // 10
    BGSLocation* location;       // 28
};
static_assert(offsetof(ExtraStartingPosition, startPosition) == 0x10, "ExtraStartingPosition::startPosition offset");

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;  // callee at 0x1571c0
    BGSLocation* GetEditorLocation() const;                       // callee at 0x16a340
    BGSLocation* GetLocation() const;                             // callee at 0x16a1f0

    // Looks an extra up with the list locked for reading.
    BSExtraData* GetByType(ExtraDataType a_type) const
    {
        const BSReadLockGuard guard(extraLock);
        return GetExtraDataUnsafe(a_type);
    }

    std::uint64_t           unk00;      // 00
    BSExtraData*            data;       // 08
    void*                   presence;   // 10
    mutable BSReadWriteLock extraLock;  // 18
};
static_assert(offsetof(ExtraDataList, extraLock) == 0x18, "ExtraDataList::extraLock offset");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint64_t unk08;  // 08
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();                                          // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // compared: 0x2f3bf0  // 3C
    virtual void Unk_3D();                                          // 3D
    virtual void Unk_3E();                                          // 3E
    virtual void Unk_3F();                                          // 3F
    virtual void Unk_40();                                          // 40
    virtual void Unk_41();                                          // 41
    virtual void Unk_42();                                          // 42
    virtual void Unk_43();                                          // 43
    virtual void Unk_44();                                          // 44
    virtual void Unk_45();                                          // 45
    virtual void Unk_46();                                          // 46
    virtual void Unk_47();                                          // 47
    virtual void Unk_48();                                          // 48
    virtual void Unk_49();                                          // 49
    virtual void Unk_4A();                                          // 4A
    virtual void Unk_4B();                                          // 4B
    virtual void Unk_4C();                                          // 4C
    virtual void Unk_4D();                                          // 4D
    virtual void Unk_4E();                                          // 4E
    virtual void Unk_4F();                                          // 4F
    virtual void Unk_50();                                          // 50
    virtual void Unk_51();                                          // 51
    virtual void Unk_52();                                          // 52
    virtual void Unk_53();                                          // 53
    virtual void Unk_54();                                          // 54
    virtual void Unk_55();                                          // 55
    virtual void Unk_56();                                          // 56
    virtual void Unk_57();                                          // 57
    virtual void Unk_58();                                          // 58
    virtual void Unk_59();                                          // 59
    virtual void Unk_5A();                                          // 5A
    virtual void Unk_5B();                                          // 5B
    virtual void Unk_5C();                                          // 5C
    virtual void Unk_5D();                                          // 5D
    virtual void Unk_5E();                                          // 5E
    virtual void Unk_5F();                                          // 5F
    virtual void Unk_60();                                          // 60
    virtual void Unk_61();                                          // 61
    virtual void Unk_62();                                          // 62
    virtual void Unk_63();                                          // 63
    virtual void Unk_64();                                          // 64
    virtual void Unk_65();                                          // 65
    virtual void Unk_66();                                          // 66
    virtual void Unk_67();                                          // 67
    virtual void Unk_68();                                          // 68
    virtual void Unk_69();                                          // 69
    virtual void Unk_6A();                                          // 6A
    virtual void Unk_6B();                                          // 6B
    virtual void Unk_6C();                                          // 6C
    virtual void Unk_6D();                                          // 6D
    virtual void Unk_6E();                                          // 6E
    virtual void Unk_6F();                                          // 6F
    virtual void Unk_70();                                          // 70
    virtual void Unk_71();                                          // 71
    virtual void Unk_72();                                          // 72
    virtual void Unk_73();                                          // 73
    virtual void Unk_74();                                          // 74
    virtual void Unk_75();                                          // 75
    virtual void Unk_76();                                          // 76
    virtual void Unk_77();                                          // 77
    virtual void Unk_78();                                          // 78
    virtual void Unk_79();                                          // 79
    virtual void Unk_7A();                                          // 7A
    virtual void Unk_7B();                                          // 7B
    virtual void Unk_7C();                                          // 7C
    virtual void Unk_7D();                                          // 7D
    virtual void Unk_7E();                                          // 7E
    virtual void Unk_7F();                                          // 7F
    virtual void Unk_80();                                          // 80
    virtual void Unk_81();                                          // 81
    virtual void Unk_82();                                          // 82
    virtual void Unk_83();                                          // 83
    virtual void Unk_84();                                          // 84
    virtual void Unk_85();                                          // 85
    virtual void Unk_86();                                          // 86
    virtual void Unk_87();                                          // 87
    virtual void Unk_88();                                          // 88
    virtual void Unk_89();                                          // 89
    virtual void Unk_8A();                                          // 8A
    virtual void Unk_8B();                                          // 8B
    virtual void Unk_8C();                                          // 8C
    virtual void Unk_8D();                                          // 8D
    virtual void Unk_8E();                                          // 8E
    virtual void Unk_8F();                                          // 8F
    virtual void Unk_90();                                          // 90
    virtual void Unk_91();                                          // 91
    virtual void Unk_92();                                          // 92
    virtual void Unk_93();                                          // 93
    virtual void Unk_94();                                          // 94
    virtual void Unk_95();                                          // 95
    virtual void Unk_96();                                          // 96
    virtual TESObjectCELL* GetSaveParentCell() const;               // 97

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint64_t  unk68;        // 68
    ExtraDataList  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
