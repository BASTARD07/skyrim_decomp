// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GASObject, GASObjectInterface: EXE_RTTI
// GFxASCharacter::GASObjectInterface_Func13, GRefCountBaseGC, GRefCountBaseGC::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringContext, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASObject::unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::GetScriptObject, GRefCountBaseGC::Slot00, GRefCountBaseGC::AddRef, GRefCountBaseGC::Release, GRefCountBaseGC::ReleaseInternal, GRefCountBaseGC::unk14, GFxCharacter::unk08: GUESS(low); GFxCharacter::Slot01 to Slot40, GASObjectInterface::Slot01 to Slot12
#pragma once

#include <cstddef>
#include <cstdint>

class GASStringContext;

// The collected reference count base: the count keeps flag bits above its low 26 bits.
class GRefCountBaseGC
{
public:
    virtual void Slot00();

    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFF; }
    void Release()
    {
        if (refCount & 0x3FFFFFF) {
            --refCount;
            ReleaseInternal();
        }
    }

    // Out of line; runs once a reference has been dropped.
    void ReleaseInternal();

    void* unk08;
    // 10
    std::uint32_t refCount;
    std::uint32_t unk14;
    std::uint64_t unk18;
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "collected count base size");

class GASObject;

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    // 0D
    virtual void GASObjectInterface_Func13(GASStringContext* a_stringContext, GASObject* a_object);

    // 08
    std::uint64_t unk08;
    // 10
    GASObject* __proto__;
};
static_assert(sizeof(GASObjectInterface) == 0x18, "object interface size");

class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    // 38
    std::uint8_t unk38[0x30];
};
static_assert(offsetof(GASObject, __proto__) == 0x30, "GASObject::__proto__ offset");
static_assert(sizeof(GASObject) == 0x68, "script object size");

class GFxCharacter
{
public:
    virtual ~GFxCharacter();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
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
    // 41
    virtual GASObject* GetScriptObject();

    // 08
    std::uint8_t unk08[0x90];
};
static_assert(sizeof(GFxCharacter) == 0x98, "character base size");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // The interface's slot is entered with this pointing at the interface subobject.
    void GASObjectInterface_Func13(GASStringContext* a_stringContext, GASObject* a_object) override;

    // 0B0
    std::uint8_t unk0B0[0x60];
};
static_assert(offsetof(GFxASCharacter, __proto__) == 0xA8, "GFxASCharacter::__proto__ offset");
static_assert(sizeof(GFxASCharacter) == 0x110, "character size");
