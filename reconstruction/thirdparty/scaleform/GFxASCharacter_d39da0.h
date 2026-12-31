// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GASObject, GASObjectInterface: EXE_RTTI
// GFxASCharacter::GASObjectInterface_Func5, GFxASCharacter::GASObjectInterface_Func7, GFxASCharacter::GASObjectInterface_Func8, GFxASCharacter::GASObjectInterface_Func18, GFxASCharacter::GASObjectInterface_Func19, GFxASCharacter::GASObjectInterface_Func20, GRefCountBaseGC, GRefCountBaseGC::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacter::GetScriptObject, GFxCharacter::Slot01 to Slot3F, GASObjectInterface::Slot01 through Slot04, Slot06, Slot09 through Slot11, GRefCountBaseGC::Slot00, GRefCountBaseGC::AddRef, GRefCountBaseGC::Release, GRefCountBaseGC::ReleaseInternal, GRefCountBaseGC::unk14, GFxCharacter::unk08, GFxCharacter::unk24: GUESS(low)
// GFxCharacter::resourceID, ::createdFrame, ::parentClip, ::colorTransform, ::matrix, GFxCharacter::unk70, ::unk78, ::unk80, ::unk88, ::unk8C, ::unk90, ::unk94, ::unk96, GFxSprite, GASObjectInterface::unk08, GASObjectInterface::__proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); resourceID is a plain id word, colorTransform and matrix plain float arrays of the same byte sizes as the NG types; the interface members follow the merged reconstruction/thirdparty/scaleform/GASObject.h
// GRefCountBaseGC::unk08, GRefCountBaseGC::unk18, GASObject::unk38, ::unk40, ::unk48, ::unk50, ::unk58, ::unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxCharacter_d331d0.h"

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    // 05
    virtual bool GASObjectInterface_Func5(void* first, void* second, void* third);
    virtual void Slot06();
    // 07
    virtual bool GASObjectInterface_Func7(void* first, void* second, bool flag);
    // 08
    virtual void GASObjectInterface_Func8(void* first, void* second, std::int32_t third, GASObjectInterface* owner);
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    // 12
    virtual bool GASObjectInterface_Func18(void* first, void* second, bool flag);
    // 13
    virtual bool GASObjectInterface_Func19(void* first, void* second, void* third, void* fourth);
    // 14
    virtual bool GASObjectInterface_Func20(void* first, void* second);

    // 08
    std::uint64_t unk08;
    // 10
    GASObject* __proto__;
};

// Six 8-byte fields follow the two bases; CommonLibSSE-NG and the CrashLogger layout give them only placeholder names.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    // 38
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
};
static_assert(sizeof(GASObject) == 0x68, "script object size");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // Each call holds a reference to the script object while it runs.
    bool GASObjectInterface_Func5(void* first, void* second, void* third) override;
    bool GASObjectInterface_Func7(void* first, void* second, bool flag) override;
    // The character supplies its own interface as the owner.
    void GASObjectInterface_Func8(void* first, void* second, std::int32_t third, GASObjectInterface* owner) override;
    bool GASObjectInterface_Func18(void* first, void* second, bool flag) override;
    bool GASObjectInterface_Func19(void* first, void* second, void* third, void* fourth) override;
    bool GASObjectInterface_Func20(void* first, void* second) override;
};
