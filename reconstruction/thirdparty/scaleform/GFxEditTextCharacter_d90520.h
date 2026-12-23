// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GFxMovieRoot, GASObject, GASObjectInterface, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, _refCount, GRefCountNTSImpl::AddRef, GPtr, GASObjectInterface::__proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::ResetComposition, OwningRoot, CompositionText, AssignText, AssignOwnedObject, SetHighlight, CreateCompositionText, GetHighlight, DocView::GetEditorKit, GetObjectType, TextFieldObject, FindOwnedObject, GetOwnedObject, kEmptyWideText1a273a8, kRootTextDirty, kTextFieldType, document, editorKit, scriptObject, objectInterface, prototype, ownedObject, rootFlags, held, object, text, source, chars, length, root, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT, labelled above) declares this count volatile in GRefCountImplCore
    volatile std::uint32_t _refCount;
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    // Not thread-safe: a plain increment.
    void AddRef() { ++_refCount; }
    void Release();
};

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

// guess: the text being composed by an input method.
class CompositionText : public GRefCountNTSImpl
{
public:
    // guess: takes what the script object owns.
    void AssignOwnedObject(void* source);
    void AssignText(const wchar_t* chars, std::size_t length);
    void SetHighlight(const void* source);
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
                CompositionText* CreateCompositionText();
                const void* GetHighlight();
            };
        }
    }
}

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint8_t unk000[0x180];
                // 180
                GFx::Text::EditorKit* editorKit;

                // The editor kit, or null when the text is not interactive.
                GFx::Text::EditorKit* GetEditorKit() const { return editorKit; }
            };
        }
    }
}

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

// guess: the script object of a text field, as in the 0xd907d0 and 0xd94160 units; what it owns at
// 0x70 is not identified.
class TextFieldObject : public GASObject
{
public:
    // guess: the type number of this class.
    static constexpr std::int32_t kTextFieldType = 13;

    // Walks up the prototypes for the first owned object.
    void* FindOwnedObject();  // external

    // The owned object of this script object, or the one found from its prototype.
    void* GetOwnedObject() const
    {
        if (ownedObject) {
            return ownedObject;
        }
        GASObject* const prototype = objectInterface.__proto__;
        if (prototype && prototype->objectInterface.GetObjectType() == kTextFieldType) {
            return static_cast<TextFieldObject*>(prototype)->FindOwnedObject();
        }
        return nullptr;
    }

    // 68
    std::uint64_t unk68;
    // 70
    void* ownedObject;
};
static_assert(offsetof(TextFieldObject, ownedObject) == 0x70, "TextFieldObject::ownedObject offset");

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x25E0];
    // 25E0
    std::uint32_t rootFlags;
};

// An empty text, shared read-only data.
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const wchar_t kEmptyWideText1a273a8[];

class GFxEditTextCharacter
{
public:
    // The root flag that asks for the text to be laid out again.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual void Slot00();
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
    // slot 0x15
    virtual GFxMovieRoot* OwningRoot();

    void ResetComposition();  // compared: 0xd90520

    std::uint8_t unk08[0x110];
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x88];
    // 1A8
    TextFieldObject* scriptObject;
};
static_assert(offsetof(GFxEditTextCharacter, scriptObject) == 0x1A8, "GFxEditTextCharacter::scriptObject offset");
