// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESForm::AddChange, TESObjectREFR, TESObjectREFR::GetSaveParentCell, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, OBJ_REFR, NiPoint3, NiPoint3::operator==, NiPoint3::operator!=, TESObjectCELL, TESObjectCELL::worldSpace, TESWorldSpace, kMoved: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// LoadedRefData2f0ef0, LoadedRefData2f0ef0::flags, LoadedRefData2f0ef0::HasMoveChange, TESObjectREFR::IsPersistentRef, TESObjectREFR::IsInPersistentList, TESObjectREFR::OnMove, TESObjectREFR::GetParentCell, TESWorldSpace::RemovePersistentReference, TESWorldSpace::AddPersistentReference, kPersistent, kMoveChangeAdded, Unk_NN, TESObjectCELL::GetWorldSpace: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }
    bool operator!=(const NiPoint3& a_rhs) const { return !operator==(a_rhs); }
};

class TESObjectREFR;

class TESWorldSpace
{
public:
    void RemovePersistentReference(TESObjectREFR* a_ref);
    void AddPersistentReference(TESObjectREFR* a_ref);
};

class TESForm
{
public:
    virtual ~TESForm();                                   // 00
    virtual void Unk_01();                                // 01
    virtual void Unk_02();                                // 02
    virtual void Unk_03();                                // 03
    virtual void Unk_04();                                // 04
    virtual void Unk_05();                                // 05
    virtual void Unk_06();                                // 06
    virtual void Unk_07();                                // 07
    virtual void Unk_08();                                // 08
    virtual void Unk_09();                                // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t  unk08[0x8];   // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0xC];   // 14
};

class TESObjectCELL : public TESForm
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }
    TESWorldSpace* GetWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint8_t   unk20[0x20];  // 20
    std::uint8_t   cellFlags;    // 40
    std::uint8_t   unk41[0xE7];  // 41
    TESWorldSpace* worldSpace;   // 128
};

struct LoadedRefData2f0ef0
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint16_t flags;        // 28

    bool HasMoveChange() const { return (flags >> 4) & 1; }
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kMoved = 1 << 1;
    static constexpr std::uint16_t kMoveChangeAdded = 1 << 4;

    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97

    void SetPosition(const NiPoint3& a_position);

    bool IsPersistentRef() const { return (formFlags >> 10) & 1; }
    bool IsInPersistentList();
    void OnMove();

    TESObjectCELL* GetParentCell() const { return parentCell ? parentCell : GetSaveParentCell(); }

    TESWorldSpace* GetWorldSpace() const
    {
        TESWorldSpace* world = nullptr;
        TESObjectCELL* cell = GetParentCell();
        if (cell) {
            world = cell->GetWorldSpace();
        }
        return world;
    }

    std::uint8_t         unk20[0x20];  // 20
    OBJ_REFR             data;         // 40
    TESObjectCELL*       parentCell;   // 60
    LoadedRefData2f0ef0* loadedData;   // 68
};
