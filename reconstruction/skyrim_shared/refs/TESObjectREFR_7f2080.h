// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from pinned-image observations, names from the cited sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// MissileProjectile::~MissileProjectile, Projectile::~Projectile, TESObjectREFR::Predestroy: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Projectile, MissileProjectile, BGSProjectile, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, OBJ_REFR, NiAVObject, NiNode, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local views, only the bases, slots and members used here
// TESObjectREFR::Get3D2, TESObjectREFR::Predestroy, NiAVObject::GetObjectByName, NiNode::DetachChild2, NiAVObject::parent, FixedStrings::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings, FixedStrings::unk1F8, BGSProjectile::flags80, TestBit: GUESS(low); the callee at RVA 0x1544f0 and the string at 0x1F8 of the object it returns
// Unk_NN: GUESS(low); placeholder virtual slots that keep the used slots at their vtable offsets
#pragma once

#include <cstdint>

struct BSFixedString
{
    const char* data;
};

// RVA 0x1544f0
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    std::uint8_t  unk000[0x1F8];
    BSFixedString unk1F8;  // 1F8
};

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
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
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    std::uint8_t unk08[0x28];
    NiNode*      parent;  // 30
};

class NiNode : public NiAVObject
{
public:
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
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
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

    std::uint8_t unk08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class BSAnimationGraphEvent;
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSProjectile
{
public:
    std::uint8_t  unk00[0x80];
    std::uint32_t flags80;  // 80
};

struct OBJ_REFR
{
    BGSProjectile* objectReference;  // 00
    float          angle[3];         // 08
    float          location[3];      // 14
};

class TESObjectREFR :
    public TESForm,                                     // 00
    public BSHandleRefObject,                           // 20
    public BSTEventSink<BSAnimationGraphEvent>,         // 30
    public IAnimationGraphManagerHolder                 // 38
{
public:
    ~TESObjectREFR() override;
    virtual void Predestroy();  // 3B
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
    virtual NiAVObject* Get3D2() const;  // 70

    OBJ_REFR data;  // 40
};

class Projectile : public TESObjectREFR
{
public:
    ~Projectile() override;
};

class MissileProjectile : public Projectile
{
public:
    ~MissileProjectile() override;
};
