// Source exposure: mixed (community declarations; CrashLogger PDB name and size; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESForm::formType, TESForm::AddChange, TESBoundObject, TESObjectCELL, TESObjectCELL::GetbhkWorld, bhkWorld, NiAVObject, BSFixedString, BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload, TESObjectREFR::Get3D2, TESObjectREFR::parentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference: STANDIN GUESS(low)
// TESObjectREFR::sub_140294DF0, TESObjectREFR size: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2ef4f0, Slot01 to Slot6F, NiAVObject::Function104cd50, NiAVObject::Function104cb90, Function6e49e0, PhysicsManager6684c0, PhysicsManager6684c0::Function6684c0, g_physicsManager6684c0, g_eventName209aaa8, manager, kActivator, kDoor, formPad, formPad2, refPad, refPad2, data: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
class bhkWorld;

struct BSFixedString
{
    const char* c_str() const { return data; }

    const char* data;
};

struct BSAnimationGraphEvent
{
    BSFixedString tag;
    TESObjectREFR* holder;
    // 10
    BSFixedString payload;
};

class NiAVObject
{
public:
    void Function104cd50(bool a, bool b, bool c);
    void Function104cb90(std::uint32_t a, bool b, std::uint32_t c, bool d);
};

class PhysicsManager6684c0
{
public:
    void Function6684c0(NiAVObject* node, std::uint32_t a, std::uint32_t b);
};

extern PhysicsManager6684c0* g_physicsManager6684c0;
extern BSFixedString g_eventName209aaa8;
bool Function6e49e0();

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

class TESForm
{
public:
    enum : std::uint8_t
    {
        kActivator = 0x18,
        kDoor = 0x1D
    };

    virtual ~TESForm();
    virtual void FormSlot01(); virtual void FormSlot02(); virtual void FormSlot03(); virtual void FormSlot04(); virtual void FormSlot05();
    virtual void FormSlot06(); virtual void FormSlot07(); virtual void FormSlot08(); virtual void FormSlot09();
    // 0A
    virtual void AddChange(std::uint32_t changeFlags);

    std::uint8_t formPad[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t formPad2[0x5];
};

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    // 70
    virtual NiAVObject* Get3D2() const;

    void Function2ef4f0(const BSAnimationGraphEvent& event);

    std::uint8_t refPad[0x20];
    // 40
    TESBoundObject* objectReference;
    std::uint8_t refPad2[0x18];
    // 60
    TESObjectCELL* parentCell;
};
