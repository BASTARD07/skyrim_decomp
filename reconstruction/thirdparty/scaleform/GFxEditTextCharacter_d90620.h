// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GFxMovieRoot, GFxState, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStateBag, GFxStateBag::GetStateAddRef, GFxStateBag::GetStateBagImpl, GFxStateBag::SetState, GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::CreateEditorKit, OwningRoot, TextEditorKit, SetReadOnly, SetSelectable, SetClipboard, SetKeyMap, SetWideCursor, EditTextDef, IsReadOnly, IsSelectable, HasWideCursor, TakeState, k*, refCount, document, definition, editorKit, clipboard, keyMap, kitFlags, defFlags, textFlags, states, held, object, stateType, state, kit, enable, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();

    void AddRef();
    void Release();

    // 08
    std::int32_t refCount;
};

// Holds one reference to a counted object.
template <class T>
class GPtr
{
public:
    // Takes over a reference the caller already holds.
    explicit GPtr(T* object) : held(object) {}
    ~GPtr()
    {
        if (held) {
            held->Release();
        }
    }
    GPtr& operator=(T* object)
    {
        if (object) {
            object->AddRef();
        }
        if (held) {
            held->Release();
        }
        held = object;
        return *this;
    }

    T* held;
};

class GFxState : public GRefCountImpl
{
};

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;
    virtual ~GFxStateBag();
    virtual void SetState(std::uint32_t stateType, GFxState* state);
    virtual GFxState* GetStateAddRef(std::uint32_t stateType) const;

    // The state of the bag that really stores it, with a reference for the caller.
    GFxState* TakeState(std::uint32_t stateType) const { return GetStateBagImpl()->GetStateAddRef(stateType); }
};

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x10];
    // 10
    GFxStateBag states;
};

// The object that handles input for an interactive text field.
class TextEditorKit
{
public:
    static constexpr std::uint16_t kReadOnly = 0x1;
    static constexpr std::uint16_t kSelectable = 0x2;
    static constexpr std::uint16_t kWideCursor = 0x4;

    void SetReadOnly() { kitFlags |= kReadOnly; }
    void SetSelectable() { kitFlags |= kSelectable; }
    void SetWideCursor(bool enable)
    {
        if (enable) {
            kitFlags |= kWideCursor;
        } else {
            kitFlags &= ~kWideCursor;
        }
    }
    void SetClipboard(GFxState* state) { clipboard = state; }
    void SetKeyMap(GFxState* state) { keyMap = state; }

    std::uint8_t unk00[0x18];
    // 18
    GPtr<GFxState> clipboard;
    // 20
    GPtr<GFxState> keyMap;
    std::uint8_t unk28[0x60];
    // 88
    std::uint16_t kitFlags;
};
static_assert(offsetof(TextEditorKit, kitFlags) == 0x88, "TextEditorKit::kitFlags offset");

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                TextEditorKit* CreateEditorKit();

                std::uint8_t unk000[0x180];
                // 180
                TextEditorKit* editorKit;
            };
        }
    }
}

class EditTextDef
{
public:
    static constexpr std::uint16_t kReadOnly = 0x8;
    static constexpr std::uint16_t kSelectable = 0x20;

    bool IsReadOnly() const { return (defFlags & kReadOnly) != 0; }
    bool IsSelectable() const { return (defFlags & kSelectable) != 0; }

    std::uint8_t unk00[0x70];
    // 70
    std::uint16_t defFlags;
};

class GFxEditTextCharacter
{
public:
    static constexpr std::uint16_t kWideCursor = 0x100;
    static constexpr std::uint32_t kClipboardState = 0x18;
    static constexpr std::uint32_t kKeyMapState = 0x19;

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

    TextEditorKit* CreateEditorKit();  // compared: 0xd90620

    bool IsReadOnly() const { return definition->IsReadOnly(); }
    bool IsSelectable() const { return definition->IsSelectable(); }
    bool HasWideCursor() const { return (textFlags & kWideCursor) != 0; }

    std::uint8_t unk08[0x108];
    // 110
    EditTextDef* definition;
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x40];
    // 160
    std::uint16_t textFlags;
};
static_assert(offsetof(GFxEditTextCharacter, textFlags) == 0x160, "GFxEditTextCharacter::textFlags offset");
