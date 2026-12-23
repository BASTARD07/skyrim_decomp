// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GFxResource, GFxResource::Release, GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResource::GetResourceTypeCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLog: CRASHLOGGER_PDB(59818@2026.10.24)
// g_missingFontFormat1a301a0, g_wrongFontTypeFormat1a30200, GetFontResource, GetId, GetLog, Slot01 to Slot29, kTypeMask, kTypeFont, LogSink, LogSink::LogError, GFxLog::unk10, GFxLog::sink, LogRef, LogRef::log, source, ResourceHandle, ResourceHandle::resource, ResourceHandle::binding, FontHandle, FontHandle::type, FontHandle::bindIndex, FontHandle::unk08, ResourceBinding, ResourceBinding::GetResource, TaggedText, TaggedText::Node, TaggedText::Node::text, TaggedText::Pointer, TaggedText::pointer, TaggedText::ToCStr, TextFieldDef, TextFieldDef::fontHandle, TextFieldDef::fontId, TextFieldDef::GetFontId, TextFieldDef::defaultText, characterId, def, binding, format, handle, log, font, untagged, unk00, unk008, unk08, unk022, unk04, unk32, unk34, unk118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Log message formats: the field's font is missing, and the font id names something else.
extern const char g_missingFontFormat1a301a0[];     // rva: 0x1a301a0
extern const char g_wrongFontTypeFormat1a30200[];  // rva: 0x1a30200

class GFxResource
{
public:
    static constexpr std::uint32_t kTypeMask = 0xFF00;
    static constexpr std::uint32_t kTypeFont = 0x0200;

    virtual ~GFxResource();                         // 00
    virtual void Slot01();                          // 01
    virtual std::uint32_t GetResourceTypeCode() const;  // 02

    void Release();
};

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();
    int AddRef();
    void Release();

    // 08
    std::uint64_t unk08;
};

// The part of the log that takes formatted messages.
struct LogSink
{
    void LogError(const char* format, ...);

    // 00
    std::uint64_t unk00;
};

class GFxLog : public GRefCountImpl
{
public:
    // 10
    std::uint64_t unk10;
    // 18
    LogSink sink;
};
static_assert(offsetof(GFxLog, sink) == 0x18, "message part of the log");

// Holds a reference to the log while a message is written.
class LogRef
{
public:
    LogRef(GFxLog* source) : log(source)
    {
        if (log) {
            log->AddRef();
        }
    }
    ~LogRef()
    {
        if (log) {
            log->Release();
        }
    }
    GFxLog* operator->() const { return log; }

private:
    GFxLog* log;
};

class ResourceBinding;

// A resource with the binding it came from; owns one reference.
struct ResourceHandle
{
    ~ResourceHandle()
    {
        if (resource) {
            resource->Release();
        }
    }

    // 00
    GFxResource* resource;
    // 08
    ResourceBinding* binding;
};

// Names a font either directly or by its place in a resource binding.
struct FontHandle
{
    // 00
    std::uint32_t type;
    std::uint32_t unk04;
    // 08
    std::uint64_t bindIndex;
};

class ResourceBinding
{
public:
    ResourceHandle GetResource(const FontHandle& handle) const;
};

// A string whose pointer keeps flags in its two low bits.
struct TaggedText
{
    struct Node
    {
        // 00
        std::uint8_t unk00[0xC];
        // 0C
        char text[1];
    };

    union Pointer
    {
        Node* node;
        std::uintptr_t bits;
    };

    const char* ToCStr() const
    {
        Pointer untagged = pointer;
        untagged.bits &= ~static_cast<std::uintptr_t>(3);
        return untagged.node->text;
    }

    // 00
    Pointer pointer;
};

struct TextFieldDef
{
    std::uint32_t GetFontId() const { return fontId; }

    // 00
    std::uint8_t unk00[0x20];
    // 20
    FontHandle fontHandle;
    // 30
    std::uint32_t fontId : 16;
    std::uint32_t unk32 : 16;
    std::uint8_t unk34[0x2C];
    // 60
    TaggedText defaultText;
};
static_assert(offsetof(TextFieldDef, unk34) == 0x34, "end of the font id word");
static_assert(offsetof(TextFieldDef, defaultText) == 0x60, "default text");

class GFxEditTextCharacter
{
public:
    virtual ~GFxEditTextCharacter();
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
    virtual GFxLog* GetLog() const;  // 2A

    std::uint32_t GetId() const { return characterId; }

    // The font resource this field's definition names, or null with an error in the log.
    GFxResource* GetFontResource();

    // 008
    std::uint8_t unk008[0x18];
    // 020
    std::uint16_t characterId;
    std::uint8_t unk022[0xEE];
    // 110
    TextFieldDef* def;
    // 118
    std::uint64_t unk118;
    // 120
    ResourceBinding* binding;
};
static_assert(offsetof(GFxEditTextCharacter, characterId) == 0x20, "character id");
static_assert(offsetof(GFxEditTextCharacter, def) == 0x110, "text field definition pointer");
static_assert(offsetof(GFxEditTextCharacter, binding) == 0x120, "resource binding pointer");
