// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetRefraction_14062F480, currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, NiAVObject, ExtraDataList, Get3D2, extraList, unk88: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRefractionPower, SetNodeRefraction, unk08, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject
{
public:
    void SetNodeRefraction(bool a_enable, float a_power, bool a_arg3);
};

class ExtraDataList
{
public:
    void SetNodeRefraction(bool a_enable, float a_power);

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class ActorProcess
{
public:
    float GetRefractionPower();
};

class Actor
{
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void vslot0A();
    virtual void vslot0B();
    virtual void vslot0C();
    virtual void vslot0D();
    virtual void vslot0E();
    virtual void vslot0F();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot1A();
    virtual void vslot1B();
    virtual void vslot1C();
    virtual void vslot1D();
    virtual void vslot1E();
    virtual void vslot1F();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void vslot2A();
    virtual void vslot2B();
    virtual void vslot2C();
    virtual void vslot2D();
    virtual void vslot2E();
    virtual void vslot2F();
    virtual void vslot30();
    virtual void vslot31();
    virtual void vslot32();
    virtual void vslot33();
    virtual void vslot34();
    virtual void vslot35();
    virtual void vslot36();
    virtual void vslot37();
    virtual void vslot38();
    virtual void vslot39();
    virtual void vslot3A();
    virtual void vslot3B();
    virtual void vslot3C();
    virtual void vslot3D();
    virtual void vslot3E();
    virtual void vslot3F();
    virtual void vslot40();
    virtual void vslot41();
    virtual void vslot42();
    virtual void vslot43();
    virtual void vslot44();
    virtual void vslot45();
    virtual void vslot46();
    virtual void vslot47();
    virtual void vslot48();
    virtual void vslot49();
    virtual void vslot4A();
    virtual void vslot4B();
    virtual void vslot4C();
    virtual void vslot4D();
    virtual void vslot4E();
    virtual void vslot4F();
    virtual void vslot50();
    virtual void vslot51();
    virtual void vslot52();
    virtual void vslot53();
    virtual void vslot54();
    virtual void vslot55();
    virtual void vslot56();
    virtual void vslot57();
    virtual void vslot58();
    virtual void vslot59();
    virtual void vslot5A();
    virtual void vslot5B();
    virtual void vslot5C();
    virtual void vslot5D();
    virtual void vslot5E();
    virtual void vslot5F();
    virtual void vslot60();
    virtual void vslot61();
    virtual void vslot62();
    virtual void vslot63();
    virtual void vslot64();
    virtual void vslot65();
    virtual void vslot66();
    virtual void vslot67();
    virtual void vslot68();
    virtual void vslot69();
    virtual void vslot6A();
    virtual void vslot6B();
    virtual void vslot6C();
    virtual void vslot6D();
    virtual void vslot6E();
    virtual void vslot6F();
    virtual NiAVObject* Get3D2() const;  // 70 (0x380)

    void SetRefraction_14062F480(bool a_enable, float a_refraction);

    std::uint8_t         unk08[0x68];     // 08
    ExtraDataList extraList;       // 70
    std::uint8_t         unk88[0x70];     // 88
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, extraList) == 0x70, "extraList offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
