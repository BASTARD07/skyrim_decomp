// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the overall flow, the three-state tab flag, the member lookup on the prototype, the read-only choice, and the names IsTabEnabled, GetMemberRaw, CreateConstStringNode, IsUndefined, kUnset and GetEnvironment; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalContext, GASStringContext, GASStringContext::globalContext, GASGlobalContext::stringManager, GASObject, GASObjectInterface, GASEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringNode, GASStringNode::ReleaseNode, GASStringNode::Release, GASStringManager, GASValue, GASValue::~GASValue, GASValue::ToBool, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tabEnabledName1a297b8, GFxEditTextCharacter, IsTabEnabled, IsVisible, IsReadOnly, IsTabEnabledUndefined, IsTabEnabledTrue, GetConstEnvironment, GetMemberRaw, IsUndefined, CreateConstStringNode, CreateConstString, GASString, GASString::node, refCount, stringContext, TextFieldDef, defFlags, kReadOnly, document, textDef, editorKit, proto, prototype, objectInterface, characterFlags, kTabEnabledMask, ValueType, kUndefined, kUnset, type, payload, environment, context, value, name, text, length, flags, source, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The script name looked up here.
extern const char g_tabEnabledName1a297b8[];  // rva: 0x1a297b8

struct GASStringNode
{
    void ReleaseNode();  // external
    // Gives a reference up; the last one releases the node.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount;    // 10
};

// Owning reference to an interned string.
struct GASString
{
    // Takes a reference of its own.
    explicit GASString(GASStringNode* source) : node(source) { ++node->refCount; }
    // Gives the reference up.
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    GASStringNode* CreateConstStringNode(const char* text, std::size_t length, std::uint32_t flags);  // external
};

class GASGlobalContext
{
public:
    std::uint8_t unk000[0x4F8];       // 000
    GASStringManager* stringManager;  // 4F8
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");

class GASStringContext
{
public:
    // Interns a constant string.
    GASString CreateConstString(const char* text, std::size_t length) const
    {
        return GASString(globalContext->stringManager->CreateConstStringNode(text, length, 0));
    }

    GASGlobalContext* globalContext;  // 00
};

class GASEnvironment
{
public:
    std::uint8_t unk000[0xF0];       // 000
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class GASValue
{
public:
    enum ValueType : std::uint8_t
    {
        kUndefined = 0,
        kUnset = 10
    };

    // Starts undefined.
    GASValue() : type(kUndefined) {}
    ~GASValue();  // external

    bool ToBool(const GASEnvironment* environment) const;  // external
    // True for both types that hold no value.
    bool IsUndefined() const { return type == kUndefined || type == kUnset; }

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x7];   // 01
    std::uint64_t payload[3];  // 08
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

class GASObjectInterface
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    // slot 0xB
    virtual bool GetMemberRaw(const GASStringContext* context, const GASString& name, GASValue* value);
};

class GASObject
{
public:
    std::uint8_t unk00[0x20];            // 00
    GASObjectInterface objectInterface;  // 20
};
static_assert(offsetof(GASObject, objectInterface) == 0x20, "GASObject::objectInterface offset");

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            class EditorKit
            {
            public:
                static constexpr std::uint16_t kReadOnly = 0x1;

                // True when the user may not edit the text.
                bool IsReadOnly() const { return (flags & kReadOnly) != 0; }

                std::uint8_t unk00[0x88];  // 00
                std::uint16_t flags;       // 88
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
                std::uint8_t unk000[0x180];       // 000
                GFx::Text::EditorKit* editorKit;  // 180
            };
            static_assert(offsetof(DocView, editorKit) == 0x180, "document editor kit offset");
        }
    }
}

// The definition the field was made from.
class TextFieldDef
{
public:
    static constexpr std::uint16_t kReadOnly = 0x8;

    // True when the user may not edit the text.
    bool IsReadOnly() const { return (defFlags & kReadOnly) != 0; }

    std::uint8_t unk00[0x70];  // 00
    std::uint16_t defFlags;    // 70
};

class GFxEditTextCharacter
{
public:
    // Both bits set: explicitly on; none set: never assigned.
    static constexpr std::uint32_t kTabEnabledMask = 0x60;

    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    // slot 0x4
    virtual bool IsVisible() const;
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A();
    // slot 0x1B; guess: the read-only counterpart of GetEnvironment, which other units call at slot 0x1C
    virtual const GASEnvironment* GetConstEnvironment() const;

    bool IsTabEnabled() const;  // compared: 0xd94da0

    // The editor kit decides when there is one, otherwise the definition does.
    bool IsReadOnly() const
    {
        return document->editorKit ? document->editorKit->IsReadOnly() : textDef->IsReadOnly();
    }
    // True when the script never assigned the flag.
    bool IsTabEnabledUndefined() const { return (characterFlags & kTabEnabledMask) == 0; }
    // True when the script switched it on.
    bool IsTabEnabledTrue() const { return (characterFlags & kTabEnabledMask) == kTabEnabledMask; }

    std::uint8_t unk008[0xA0];     // 008
    GASObject* proto;              // 0A8
    std::uint8_t unk0B0[0x38];     // 0B0
    std::uint32_t characterFlags;  // 0E8
    std::uint8_t unk0EC[0x24];     // 0EC
    TextFieldDef* textDef;         // 110
    Scaleform::Render::Text::DocView* document;  // 118
};
static_assert(offsetof(GFxEditTextCharacter, proto) == 0xA8, "GFxEditTextCharacter::proto offset");
static_assert(offsetof(GFxEditTextCharacter, characterFlags) == 0xE8, "GFxEditTextCharacter::characterFlags offset");
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
