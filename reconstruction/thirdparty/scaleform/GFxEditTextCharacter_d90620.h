// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GFxMovieRoot, GFxState, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStateBag, GFxStateBag::GetStateAddRef, GFxStateBag::GetStateBagImpl, GFxStateBag::SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::CreateEditorKit, OwningRoot, AdoptingPtr, SetReadOnly, SetSelectable, SetClipboard, SetKeyMap, EditorKit::SetUnk0004, TextFieldDef, IsReadOnly, IsSelectable, HasUnk0100, TakeState, k*, refCount, document, textDef, editorKit, clipboard, keyMap, flags, defFlags, textFlags, states, held, object, stateType, state, kit, enable, unk*, Slot*: GUESS(low)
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

// Holds one reference to a counted object. Unlike the community GPtr, construction adds no reference.
template <class T>
class AdoptingPtr
{
public:
    // Takes over a reference the caller already holds.
    explicit AdoptingPtr(T* object) : held(object) {}
    // Gives the reference up.
    ~AdoptingPtr()
    {
        if (held) {
            held->Release();
        }
    }
    // Shares another object, with a reference of its own.
    AdoptingPtr& operator=(T* object)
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

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            // The object that handles input for an interactive text field.
            class EditorKit
            {
            public:
                static constexpr std::uint16_t kReadOnly = 0x1;
                static constexpr std::uint16_t kSelectable = 0x2;
                // Not identified; copied from the field's flag 0x100.
                static constexpr std::uint16_t kUnk0004 = 0x4;

                // Marks the text as not editable.
                void SetReadOnly() { flags |= kReadOnly; }
                // Marks the text as selectable.
                void SetSelectable() { flags |= kSelectable; }
                // Sets or clears the unidentified flag.
                void SetUnk0004(bool enable)
                {
                    if (enable) {
                        flags |= kUnk0004;
                    } else {
                        flags &= ~kUnk0004;
                    }
                }
                // Shares the clipboard state.
                void SetClipboard(GFxState* state) { clipboard = state; }
                // Shares the key map state.
                void SetKeyMap(GFxState* state) { keyMap = state; }

                std::uint8_t unk00[0x18];
                // 18
                AdoptingPtr<GFxState> clipboard;
                // 20
                AdoptingPtr<GFxState> keyMap;
                std::uint8_t unk28[0x60];
                // 88
                std::uint16_t flags;
            };
            static_assert(offsetof(EditorKit, flags) == 0x88, "EditorKit::flags offset");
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
                GFx::Text::EditorKit* CreateEditorKit();

                std::uint8_t unk000[0x180];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
        }
    }
}

// The definition the field was made from.
class TextFieldDef
{
public:
    static constexpr std::uint16_t kReadOnly = 0x8;
    static constexpr std::uint16_t kSelectable = 0x20;

    // True when the user may not edit the text.
    bool IsReadOnly() const { return (defFlags & kReadOnly) != 0; }
    // True when the user may select text.
    bool IsSelectable() const { return (defFlags & kSelectable) != 0; }

    std::uint8_t unk00[0x70];
    // 70
    std::uint16_t defFlags;
};

class GFxEditTextCharacter
{
public:
    // Not identified; handed on to the editor kit.
    static constexpr std::uint16_t kUnk0100 = 0x100;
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

    Scaleform::GFx::Text::EditorKit* CreateEditorKit();  // compared: 0xd90620

    // What the definition says about editing and selecting.
    bool IsReadOnly() const { return textDef->IsReadOnly(); }
    bool IsSelectable() const { return textDef->IsSelectable(); }
    // Tests the unidentified field flag.
    bool HasUnk0100() const { return (textFlags & kUnk0100) != 0; }

    std::uint8_t unk08[0x108];
    // 110
    TextFieldDef* textDef;
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x40];
    // 160
    std::uint16_t textFlags;
};
static_assert(offsetof(GFxEditTextCharacter, textFlags) == 0x160, "GFxEditTextCharacter::textFlags offset");
