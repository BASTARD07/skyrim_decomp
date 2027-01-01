// Source exposure: mixed (community headers; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GRefCountNTSImpl, GRefCountNTSImpl::Release, GFxMovieRoot, GASObject, GASObjectInterface, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::_refCount, GRefCountNTSImpl::AddRef, GPtr, GASObjectInterface::__proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none in this file. GRefCountNTSImpl.h supplies AddRef and credits the declarations.
// GFxEditTextCharacter::Functiond90520, GetMovieRoot, SharedText, AssignText, SharedText::Functione53ae0, SharedText::Functione538a0, EditorKit::ReplaceSharedText, EditorKit::Functione51d30, DocView::GetEditorKit, GetObjectType, ScriptOwnerd90520, FindOwnedObject, GetOwnedObject, kEmptyWideText1a273a8, kRootTextDirty, kOwnerType, document, editorKit, objectInterface, prototype, ownedObject, held, object, source, chars, length, value, unk*, Slot01: GUESS(low)
// GFxEditTextCharacter: EXE_RTTI
// GRefCountNTSImpl, GRefCountNTSImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter::Functiond98d40, GFxEditTextCharacter::Functiond991e0, GFxEditTextCharacter::Functiond993a0, GFxEditTextCharacter::Functiond99410, GFxEditTextCharacter::Functiond99480, GFxEditTextCharacter::Functiond994f0, GFxEditTextCharacter::Functiond9c100, GFxEditTextCharacter::Functiond9c130: GUESS(low)
// EditorKit::Functione53470, EditorKit::Functione534d0, EditorKit::kFlag80, EditorKit::flags, EditorKit::shared, SharedText::Functione53920, SharedText::Functione53830, flags160, Slot02 through Slot20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxMovieRoot_d4b680.h"
#include "GRefCountNTSImpl.h"

// Shares ownership of a counted object.
template <class T>
class GPtr
{
public:
    // Takes a reference of its own.
    explicit GPtr(T* object)
    {
        if (object) {
            object->AddRef();
        }
        held = object;
    }
    // Gives the reference up.
    ~GPtr()
    {
        if (held) {
            held->Release();
        }
    }
    // The held object.
    T* operator->() const { return held; }

    T* held;
};

class GASObject;

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot01();
    // slot 2
    virtual std::int32_t GetObjectType() const;

    // 08
    std::uint64_t unk08;
    // 10
    GASObject* __proto__;
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GASObject
{
public:
    // 00
    std::uint8_t unk00[0x20];
    // 20
    GASObjectInterface objectInterface;
    // 38
    std::uint8_t unk38[0x30];
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// guess: a script object with a pointer at 0x70 that its prototypes can supply instead; what it
// points to is not identified.
class ScriptOwnerd90520 : public GASObject
{
public:
    // The type number the prototype must report before it is searched.
    static constexpr std::int32_t kOwnerType = 13;

    // Walks up the prototypes for the first owned object.
    void* FindOwnedObject();  // external

    // The owned object of this script object, or the one found from its prototype.
    void* GetOwnedObject() const
    {
        if (ownedObject) {
            return ownedObject;
        }
        GASObject* const prototype = objectInterface.__proto__;
        if (prototype && prototype->objectInterface.GetObjectType() == kOwnerType) {
            return static_cast<ScriptOwnerd90520*>(prototype)->FindOwnedObject();
        }
        return nullptr;
    }

    // 68
    std::uint64_t unk68;
    // 70
    void* ownedObject;
};
static_assert(offsetof(ScriptOwnerd90520, ownedObject) == 0x70, "ScriptOwnerd90520::ownedObject offset");

// An empty text, shared read-only data.
extern const wchar_t kEmptyWideText1a273a8[];

// The editor can share this counted text object with the document.
class SharedText : public GRefCountNTSImpl
{
public:
    void Functione53ae0(void* source);  // callee at 0xe53ae0
    void AssignText(const wchar_t* chars, std::size_t length);
    void Functione538a0(std::uint64_t value);  // callee at 0xe538a0
    void Functione53920(std::uint64_t first, std::uint64_t second);
    void Functione53830(std::uint64_t value);
};

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            class EditorKit
            {
            public:
                static constexpr std::uint16_t kFlag80 = 0x80;

                SharedText* ReplaceSharedText();
                std::uint64_t Functione51d30();  // callee at 0xe51d30
                void Functione53470();
                void Functione534d0();

                std::uint8_t  unk00[0x28];
                SharedText*   shared;  // 28
                std::uint8_t  unk30[0x58];
                std::uint16_t flags;   // 88
            };
            static_assert(offsetof(EditorKit, shared) == 0x28, "shared text pointer offset");
            static_assert(offsetof(EditorKit, flags) == 0x88, "editor flags offset");
        }
    }

    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                // Returns the document's editor, if present.
                GFx::Text::EditorKit* GetEditorKit() const { return editorKit; }

                std::uint8_t          unk000[0x180];
                GFx::Text::EditorKit* editorKit;  // 180
            };
            static_assert(offsetof(DocView, editorKit) == 0x180, "editor pointer offset");
        }
    }
}

class GFxEditTextCharacter
{
public:
    // Requests a refresh after a text change.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual ~GFxEditTextCharacter();       // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
    virtual void Slot07();                 // 07
    virtual void Slot08();                 // 08
    virtual void Slot09();                 // 09
    virtual void Slot10();                 // 0A
    virtual void Slot11();                 // 0B
    virtual void Slot12();                 // 0C
    virtual void Slot13();                 // 0D
    virtual void Slot14();                 // 0E
    virtual void Slot15();                 // 0F
    virtual void Slot16();                 // 10
    virtual void Slot17();                 // 11
    virtual void Slot18();                 // 12
    virtual void Slot19();                 // 13
    virtual void Slot20();                 // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15

    void Functiond90520();  // compared: 0xd90520
    void Functiond98d40();
    void Functiond991e0();
    void Functiond993a0(std::uint64_t value);
    void Functiond99410(std::uint64_t first, std::uint64_t second);
    void Functiond99480(std::uint64_t value);
    void Functiond994f0();  // compared: 0xd994f0
    void Functiond9c100();
    // Slot 0x62 of the table at 0x1a2fd20. The partial table above ends at 0x15.
    void Functiond9c130(bool a_set);  // compared: 0xd9c130

    std::uint8_t                      unk08[0x110];
    Scaleform::Render::Text::DocView* document;  // 118
    std::uint8_t                      unk120[0x40];
    std::uint16_t                     flags160;
    std::uint8_t                      unk162[0x46];
    ScriptOwnerd90520*                unk1A8;
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "text document view pointer offset");
static_assert(offsetof(GFxEditTextCharacter, flags160) == 0x160, "text flags offset");
static_assert(offsetof(GFxEditTextCharacter, unk1A8) == 0x1A8, "script owner pointer offset");
