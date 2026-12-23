// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GFxMovieRoot, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl::AddRef, GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::ResetComposition, OwningRoot, CompositionText, AssignText, AssignFontSource, SetHighlight, TextEditorKit, CreateCompositionText, GetHighlight, DocView::GetEditorKit, ObjectInterface, GetObjectType, OwnerNode, FindOwnedObject, g_emptyText1a273a8, kRootTextDirty, kOwnerType, refCount, document, editorKit, ownerNode, objectInterface, parent, above, ownedObject, rootFlags, held, object, text, source, chars, length, root, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The count is not atomic.
class GRefCountNTSImpl
{
public:
    void AddRef() { ++refCount; }
    void Release();

    std::uint8_t unk00[0x8];
    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT, labelled above) declares this count volatile in GRefCountImplCore, the base of GRefCountNTSImpl
    volatile std::int32_t refCount;
};

// Shares ownership of a counted object.
template <class T>
class GPtr
{
public:
    explicit GPtr(T* object)
    {
        if (object) {
            object->AddRef();
        }
        held = object;
    }
    ~GPtr()
    {
        if (held) {
            held->Release();
        }
    }
    T* operator->() const { return held; }

    T* held;
};

class CompositionText : public GRefCountNTSImpl
{
public:
    void AssignFontSource(void* source);
    void AssignText(const wchar_t* chars, std::size_t length);
    void SetHighlight(const void* source);
};

class TextEditorKit
{
public:
    CompositionText* CreateCompositionText();
    const void* GetHighlight();
};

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
                TextEditorKit* editorKit;

                TextEditorKit* GetEditorKit() const { return editorKit; }
            };
        }
    }
}

class ObjectInterface
{
public:
    virtual ~ObjectInterface();
    virtual void Slot01();
    // slot 2
    virtual std::int32_t GetObjectType() const;
};

// A node that owns an object or takes the one of its nearest parent of the owner type.
class OwnerNode
{
public:
    static constexpr std::int32_t kOwnerType = 13;

    void* FindOwnedObject();

    // The owned object of this node, or the one found from its parent.
    void* GetOwnedObject() const
    {
        if (ownedObject) {
            return ownedObject;
        }
        OwnerNode* const above = parent;
        if (above && above->objectInterface.GetObjectType() == kOwnerType) {
            return above->FindOwnedObject();
        }
        return nullptr;
    }

    std::uint8_t unk00[0x20];
    // 20
    ObjectInterface objectInterface;
    std::uint8_t unk28[0x8];
    // 30
    OwnerNode* parent;
    std::uint8_t unk38[0x38];
    // 70
    void* ownedObject;
};
static_assert(offsetof(OwnerNode, ownedObject) == 0x70, "OwnerNode::ownedObject offset");

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x25E0];
    // 25E0
    std::uint32_t rootFlags;
};

// An empty text, shared read-only data.
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const wchar_t g_emptyText1a273a8[];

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
    OwnerNode* ownerNode;
};
static_assert(offsetof(GFxEditTextCharacter, ownerNode) == 0x1A8, "GFxEditTextCharacter::ownerNode offset");
