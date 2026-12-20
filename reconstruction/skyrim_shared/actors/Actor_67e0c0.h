// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character::GetCrimeFaction_1405DA660: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, currentProcess, dialogueItemTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_67e0c0, Actor_67e0c0::Function67e0c0, Actor_67e0c0::GetCrimeFaction67ea40, Actor_67e0c0::VFunc4F, Actor_67e0c0::VFunc99, Actor_67e0c0::gap48, Actor_67e0c0::currentProcess, Actor_67e0c0::dialogueItemTarget, Form_67e0c0, Form_67e0c0::gap08, Form_67e0c0::formType, Form_67e0c0::gap1B, Form_67e0c0::Function300440, Ref_67e0c0, Ref_67e0c0::gap1B, Ref_67e0c0::refCount, Ref_67e0c0::gap2C, Ref_67e0c0::baseObject, RefHandle_67e0c0, RefHandle_67e0c0::value, Process_67e0c0, Process_67e0c0::Function6f45c0, CreateRefHandle17e4b0, g_invalidHandle219e55c, g_tls658_67e0c0, a_type, a_ref, a_form, a_arg4, a_flag, a_outHandle, a_actor, a_arg1, a_arg2, a_arg3, a_arg5, a_arg6, a_arg7, a_arg8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_invalidHandle219e55c;       // 0x219E55C
extern __declspec(thread) void* g_tls658_67e0c0;         // TLS 0x658

class Ref_67e0c0;
class Form_67e0c0;
class Actor_67e0c0;

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, Ref_67e0c0* a_ref);  // compared callee: 0x17e4b0

class Form_67e0c0
{
public:
    virtual ~Form_67e0c0();  // 00

    void* Function300440();  // compared callee: 0x300440

    std::uint8_t gap08[18];  // 08
    std::uint8_t formType;   // 1A
};
static_assert(offsetof(Form_67e0c0, formType) == 0x1A, "Form_67e0c0::formType offset");

class Ref_67e0c0 : public Form_67e0c0
{
public:
    std::uint8_t  gap1B[8];    // 20
    std::uint32_t refCount;    // 28
    std::uint8_t  gap2C[20];   // 2C
    void*         baseObject;  // 40
};
static_assert(offsetof(Ref_67e0c0, refCount) == 0x28, "Ref_67e0c0::refCount offset");
static_assert(offsetof(Ref_67e0c0, baseObject) == 0x40, "Ref_67e0c0::baseObject offset");

class Process_67e0c0
{
public:
    void Function6f45c0(
        Actor_67e0c0* a_actor,
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        Form_67e0c0*  a_arg3,
        void*         a_arg4,
        bool          a_arg5,
        bool          a_arg6,
        bool          a_arg7,
        bool          a_arg8);  // compared callee: 0x6f45c0
};

class Actor_67e0c0 : public Ref_67e0c0
{
public:
    void Function67e0c0(std::uint32_t a_type, Ref_67e0c0* a_ref, Form_67e0c0* a_form, std::uint32_t a_arg4);
    void* GetCrimeFaction67ea40();  // compared callee: 0x67ea40

    virtual void VSlot01();  virtual void VSlot02();  virtual void VSlot03();  virtual void VSlot04();
    virtual void VSlot05();  virtual void VSlot06();  virtual void VSlot07();  virtual void VSlot08();
    virtual void VSlot09();  virtual void VSlot0A();  virtual void VSlot0B();  virtual void VSlot0C();
    virtual void VSlot0D();  virtual void VSlot0E();  virtual void VSlot0F();  virtual void VSlot10();
    virtual void VSlot11();  virtual void VSlot12();  virtual void VSlot13();  virtual void VSlot14();
    virtual void VSlot15();  virtual void VSlot16();  virtual void VSlot17();  virtual void VSlot18();
    virtual void VSlot19();  virtual void VSlot1A();  virtual void VSlot1B();  virtual void VSlot1C();
    virtual void VSlot1D();  virtual void VSlot1E();  virtual void VSlot1F();  virtual void VSlot20();
    virtual void VSlot21();  virtual void VSlot22();  virtual void VSlot23();  virtual void VSlot24();
    virtual void VSlot25();  virtual void VSlot26();  virtual void VSlot27();  virtual void VSlot28();
    virtual void VSlot29();  virtual void VSlot2A();  virtual void VSlot2B();  virtual void VSlot2C();
    virtual void VSlot2D();  virtual void VSlot2E();  virtual void VSlot2F();  virtual void VSlot30();
    virtual void VSlot31();  virtual void VSlot32();  virtual void VSlot33();  virtual void VSlot34();
    virtual void VSlot35();  virtual void VSlot36();  virtual void VSlot37();  virtual void VSlot38();
    virtual void VSlot39();  virtual void VSlot3A();  virtual void VSlot3B();  virtual void VSlot3C();
    virtual void VSlot3D();  virtual void VSlot3E();  virtual void VSlot3F();  virtual void VSlot40();
    virtual void VSlot41();  virtual void VSlot42();  virtual void VSlot43();  virtual void VSlot44();
    virtual void VSlot45();  virtual void VSlot46();  virtual void VSlot47();  virtual void VSlot48();
    virtual void VSlot49();  virtual void VSlot4A();  virtual void VSlot4B();  virtual void VSlot4C();
    virtual void VSlot4D();  virtual void VSlot4E();
    virtual void VFunc4F();  // 0x278
    virtual void VSlot50();  virtual void VSlot51();  virtual void VSlot52();  virtual void VSlot53();
    virtual void VSlot54();  virtual void VSlot55();  virtual void VSlot56();  virtual void VSlot57();
    virtual void VSlot58();  virtual void VSlot59();  virtual void VSlot5A();  virtual void VSlot5B();
    virtual void VSlot5C();  virtual void VSlot5D();  virtual void VSlot5E();  virtual void VSlot5F();
    virtual void VSlot60();  virtual void VSlot61();  virtual void VSlot62();  virtual void VSlot63();
    virtual void VSlot64();  virtual void VSlot65();  virtual void VSlot66();  virtual void VSlot67();
    virtual void VSlot68();  virtual void VSlot69();  virtual void VSlot6A();  virtual void VSlot6B();
    virtual void VSlot6C();  virtual void VSlot6D();  virtual void VSlot6E();  virtual void VSlot6F();
    virtual void VSlot70();  virtual void VSlot71();  virtual void VSlot72();  virtual void VSlot73();
    virtual void VSlot74();  virtual void VSlot75();  virtual void VSlot76();  virtual void VSlot77();
    virtual void VSlot78();  virtual void VSlot79();  virtual void VSlot7A();  virtual void VSlot7B();
    virtual void VSlot7C();  virtual void VSlot7D();  virtual void VSlot7E();  virtual void VSlot7F();
    virtual void VSlot80();  virtual void VSlot81();  virtual void VSlot82();  virtual void VSlot83();
    virtual void VSlot84();  virtual void VSlot85();  virtual void VSlot86();  virtual void VSlot87();
    virtual void VSlot88();  virtual void VSlot89();  virtual void VSlot8A();  virtual void VSlot8B();
    virtual void VSlot8C();  virtual void VSlot8D();  virtual void VSlot8E();  virtual void VSlot8F();
    virtual void VSlot90();  virtual void VSlot91();  virtual void VSlot92();  virtual void VSlot93();
    virtual void VSlot94();  virtual void VSlot95();  virtual void VSlot96();  virtual void VSlot97();
    virtual void VSlot98();
    virtual bool VFunc99(bool a_flag);  // 0x4C8

    std::uint8_t    gap48[176];          // 048
    Process_67e0c0* currentProcess;      // 0F8
    std::uint32_t   dialogueItemTarget;  // 100
};
static_assert(offsetof(Actor_67e0c0, currentProcess) == 0xF8, "Actor_67e0c0::currentProcess offset");
static_assert(offsetof(Actor_67e0c0, dialogueItemTarget) == 0x100, "Actor_67e0c0::dialogueItemTarget offset");
