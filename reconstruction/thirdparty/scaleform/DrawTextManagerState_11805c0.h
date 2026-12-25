// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except TextStyle::TextStyle, which follows the merged unit named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TextStyle::TextStyle follows the merged Function1180760 (unmapped/support/FreeFunction_1180760.cpp), the same constructor out of line
// DrawTextManagerState: GUESS(low); no source names the class, it lies between the functions CrashLogger gives GFxDrawTextManager and GFxDrawTextImpl
// GFxDisplayContext, GFxDisplayContext::unkE0, GRefCountImpl, GRefCountImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit, AddRef, Alloc, a_size, a_align: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the order of the first eight slots is used
// GColor, blue, green, red, alpha, GString, GPtr, _refCount, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_red, a_green, a_blue, a_alpha, GString::Assign, GString::data, a_text, GMemoryHeap::Slot09, g_globalHeap3275ae0, g_defaultFontName1a3c798: GUESS(low)
// TextStyle, color, horizontalAlignment, verticalAlignment, fontStyle, fontSize, fontName, underline, multiline, wordWrap: GUESS(low); only the font name and size are clear, the flag and alignment names are guesses
// SharedObjectde70a0, sharedObject, displayContext, defaultStyle, GPtr::Adopt, a_object, kDefaultFontSize, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: the slots are in the community order, most signatures are left out.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();                                        // 00
    virtual void  CreateArena();                                   // 01
    virtual void  DestroyArena();                                  // 02
    virtual void  ArenaIsEmpty();                                  // 03
    virtual void  CreateHeap();                                    // 04
    virtual void  SetLimitHandler();                               // 05
    virtual void  SetLimit();                                      // 06
    virtual void  AddRef();                                        // 07
    virtual void  Release();                                       // 08
    virtual void* Slot09(std::size_t a_size);                      // 09
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A
};
extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();  // 00

    void Release();  // 0xcf3250

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Owns one reference to its object.
template <class T>
class GPtr
{
public:
    GPtr() :
        _ptr(nullptr)
    {
    }

    // Drops the current object and takes over a reference the caller already holds.
    void Adopt(T* a_object)
    {
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
    }

    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

// guess: what the display context shares; only its size and constructor are known.
class SharedObjectde70a0 : public GRefCountImpl
{
public:
    SharedObjectde70a0();  // 0xde70a0

    // Objects of this family come from the shared Scaleform heap.
    static void* operator new(std::size_t a_size) { return g_globalHeap3275ae0->Alloc(a_size, 0); }

    std::uint64_t unk10[0x1E];  // 10
};
static_assert(sizeof(SharedObjectde70a0) == 0x100, "the size the allocation asks for");

// Partial view of the state a movie is drawn with. guess: that the member of the class below is of this type; its
// constructor has no recorded name. The size is the room up to the next member; the recorded type is 8 bytes larger.
class GFxDisplayContext
{
public:
    GFxDisplayContext();  // 0xdef8c0

    std::uint8_t        unk000[0xE0];   // 000
    SharedObjectde70a0* unkE0;          // 0E0
    std::uint8_t        unkE8[0x210];   // 0E8
};
static_assert(sizeof(GFxDisplayContext) == 0x2F8, "GFxDisplayContext size");

struct GColor
{
    GColor() {}
    GColor(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue, std::uint8_t a_alpha)
    {
        red = a_red;
        green = a_green;
        blue = a_blue;
        alpha = a_alpha;
    }

    std::uint8_t blue;   // 0
    std::uint8_t green;  // 1
    std::uint8_t red;    // 2
    std::uint8_t alpha;  // 3
};

class GString
{
public:
    GString();                        // 0xcfc9d0
    void Assign(const char* a_text);  // 0xcfd440

    void* data;  // 00
};

extern const char g_defaultFontName1a3c798[];  // rva: 0x1a3c798

// How a text is drawn when its caller does not say.
struct TextStyle
{
    static constexpr float kDefaultFontSize = 12.0f;

    // Opaque black in the default font, without bounds.
    TextStyle()
    {
        color = GColor(0, 0, 0, 0xFF);
        horizontalAlignment = 0;
        verticalAlignment = 0;
        fontStyle = 0;
        fontSize = kDefaultFontSize;
        fontName.Assign(g_defaultFontName1a3c798);
        underline = false;
        multiline = true;
        wordWrap = true;
        unk24 = 0;
        unk28 = 0;
        unk2C = 0;
        unk30 = 0;
    }

    GColor        color;                // 00
    std::uint32_t horizontalAlignment;  // 04
    std::uint32_t verticalAlignment;    // 08
    std::uint32_t fontStyle;            // 0C
    float         fontSize;             // 10
    GString       fontName;             // 18
    bool          underline;            // 20
    bool          multiline;            // 21
    bool          wordWrap;             // 22
    std::uint32_t unk24;                // 24
    std::uint32_t unk28;                // 28
    std::uint32_t unk2C;                // 2C
    std::uint32_t unk30;                // 30
};
static_assert(sizeof(TextStyle) == 0x38, "TextStyle size");

class DrawTextManagerState
{
public:
    DrawTextManagerState();  // compared: 0x11805c0

    void*                    unk00;           // 000
    void*                    unk08;           // 008
    void*                    unk10;           // 010
    void*                    unk18;           // 018
    void*                    unk20;           // 020
    void*                    unk28;           // 028
    GFxDisplayContext        displayContext;  // 030
    GPtr<SharedObjectde70a0> sharedObject;    // 328
    TextStyle                defaultStyle;    // 330
    void*                    unk368;          // 368
    bool                     unk370;          // 370
};
static_assert(offsetof(DrawTextManagerState, sharedObject) == 0x328, "DrawTextManagerState::sharedObject offset");
static_assert(offsetof(DrawTextManagerState, defaultStyle) == 0x330, "DrawTextManagerState::defaultStyle offset");
static_assert(offsetof(DrawTextManagerState, unk368) == 0x368, "DrawTextManagerState::unk368 offset");
