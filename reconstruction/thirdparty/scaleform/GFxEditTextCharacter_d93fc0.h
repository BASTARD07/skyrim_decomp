// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, though some guessed names and shapes follow general familiarity with the library; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalContext, GASStringContext, GASStringContext::globalContext, GASGlobalContext::stringManager, GASEnvironment, GString, GString::DataDesc, GString::DataDesc::refCount, GString::DataDesc::data, GString::DataDesc::capacity, GString::~GString, GString::DataDesc::Release, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringNode, GASStringManager: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GetText, HasStyleSheet, IsHtml, CreateStringNode, CreateString, GetStringManager, GASString, GASString::node, GASStringNode::refCount, stringContext, gGlobalHeap, kHeapTypeBits, kSizeMask, DescriptorWord, desc, bits, descriptor, GetDesc, ToCStr, GetSize, TextDocViewd93fc0, TextDocViewd93fc0::GetHtml, TextDocViewd93fc0::GetText, document, StyleDatad93fc0, styleData, styleSheet, originalText, html, CreateMarkupString, asHtml, environment, text, length, source, block, word, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GMemoryHeap
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    // slot 0xC
    virtual void Free(void* block);
};

extern GMemoryHeap* gGlobalHeap;

class GString
{
public:
    // The low two bits of the descriptor word carry the heap kind.
    static constexpr std::uintptr_t kHeapTypeBits = 0x3;
    // The top bit of the capacity is a flag.
    static constexpr std::size_t kSizeMask = 0x7FFFFFFFFFFFFFFF;

    struct DataDesc
    {
        void Release()
        {
            // Descriptors are shared between threads, so the count drops atomically.
            if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
                gGlobalHeap->Free(this);
            }
        }

        std::size_t capacity;  // 00
        // volatile: updated with interlocked operations in this unit
        volatile long refCount;  // 08
        char data[1];            // 0C
    };

    union DescriptorWord
    {
        DataDesc* desc;
        std::uintptr_t bits;
    };

    GString(const GString& source);  // external
    ~GString() { GetDesc()->Release(); }

    DataDesc* GetDesc() const
    {
        DescriptorWord word = descriptor;
        word.bits &= ~kHeapTypeBits;
        return word.desc;
    }
    const char* ToCStr() const { return GetDesc()->data; }
    std::size_t GetSize() const { return GetDesc()->capacity & kSizeMask; }

    DescriptorWord descriptor;  // 00
};

struct GASStringNode
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount;    // 10
};

// Owning reference to an interned string.
class GASString
{
public:
    explicit GASString(GASStringNode* source) : node(source) { ++node->refCount; }
    ~GASString();  // external

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    GASString CreateString(const GString& text)
    {
        return GASString(CreateStringNode(text.ToCStr(), text.GetSize()));
    }
    GASStringNode* CreateStringNode(const char* text, std::size_t length);  // external
};

struct GASGlobalContext
{
    std::uint8_t unk000[0x4F8];       // 000
    GASStringManager* stringManager;  // 4F8
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");

struct GASStringContext
{
    GASGlobalContext* globalContext;  // 00
};

class GASEnvironment
{
public:
    GASStringManager* GetStringManager() const { return stringContext.globalContext->stringManager; }
    GASString CreateString(const GString& text) const { return GetStringManager()->CreateString(text); }

    std::uint8_t unk000[0xF0];       // 000
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class TextDocViewd93fc0
{
public:
    GString GetHtml() const;  // external
    GString GetText() const;  // external
};

struct StyleDatad93fc0
{
    void* styleSheet;  // 00
};

class GFxEditTextCharacter
{
public:
    // Returns the field's text as a script string; asHtml asks for the marked-up form where there is one.
    GASString GetText(GASEnvironment* environment, bool asHtml) const;  // compared: 0xd93fc0

    // Hands out the marked-up text: the original markup under a style sheet, otherwise the document's content.
    GASString CreateMarkupString(const GASEnvironment* environment) const
    {
        if (HasStyleSheet()) {
            return environment->CreateString(originalText);
        }
        if (IsHtml()) {
            return environment->CreateString(document->GetHtml());
        }
        return environment->CreateString(document->GetText());
    }

    bool HasStyleSheet() const { return styleData && styleData->styleSheet; }
    bool IsHtml() const { return html; }

    std::uint8_t unk000[0x118];   // 000
    TextDocViewd93fc0* document;  // 118
    std::uint8_t unk120[0x40];    // 120
    std::uint16_t unk160 : 1;     // 160
    std::uint16_t html : 1;       // 160, bit 1
    std::uint8_t unk162[0x6];     // 162
    GString originalText;         // 168
    StyleDatad93fc0* styleData;   // 170
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
static_assert(offsetof(GFxEditTextCharacter, originalText) == 0x168, "GFxEditTextCharacter::originalText offset");
