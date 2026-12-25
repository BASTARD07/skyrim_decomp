// Source exposure: mixed (community declarations; sibling sources; sibling symbol-file names; the pinned image listing).
// Code origin: adapted from the first cited sibling body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nisourcetexture.cpp:29
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nisourcetexture.cpp:24
// Adapted bodies: NiSourceTexture::Create follows the first cited sibling body (CC0-1.0) as far as the file name (the second one is the same code, read after the match); the look at the file name extension and the handing over to the renderer are read from the listing
// NiTexture, NiTexture::formatPrefs, NiTexture::name, NiTexture::unk28, NiTexture::prev, NiTexture::next, FormatPrefs, FormatPrefs::pixelLayout, FormatPrefs::alphaFormat, FormatPrefs::mipMapped, NiSourceTexture, NiSourceTexture::unk40, NiSourceTexture::rendererTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in RE/N/NiTexture.h and RE/N/NiSourceTexture.h; the twelve bytes of the preferences are copied, so its padding is a member of the texture here
// NiSourceTexture::Create, loadDirectToRendererHint, srcRendererDataIsPersistent, prefs: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiSourceTexture::TextureFlags, isStatic, isDirect, isPersistent, unk3, unk4, unk5, unk6: GUESS(low); as in the merged header gamebryo/nimain/NiSourceTexture.h
// a_filename, NiTexture::unk1C, NiSourceTexture::unk51, NiSourceTexture::unk54, GetFileExtension, a_path, Copy::a_rhs, g_extension1a49100: GUESS(low)
// BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit unmapped/support/BSFixedString_eb11e0.h
// Factory331d7c0, Factory331d7c0::Slot01 to Factory331d7c0::Slot1A, g_factory331d7c0, a_texture: GUESS(low); the class and the global as in the merged unit unmapped/support/Owner158f150_158f150.h
// MemoryManager: declared in bscore/MemoryManager.h; NiRefObject: declared in gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

extern const char g_extension1a49100[];  // rva: 0x1a49100; a file name extension without its dot

// A pooled string.
struct BSFixedString
{
    BSFixedString& Copy(const BSFixedString& a_rhs);  // callee at 0xeb11e0

    const char* _data;  // 00
};

// How a texture wants its pixels.
struct FormatPrefs
{
    std::uint32_t pixelLayout;  // 00
    std::uint32_t alphaFormat;  // 04
    std::uint32_t mipMapped;    // 08
};

class NiTexture : public NiRefObject
{
public:
    FormatPrefs   formatPrefs;  // 10
    std::uint32_t unk1C;        // 1C
    BSFixedString name;         // 20
    std::uint64_t unk28;        // 28
    NiTexture*    prev;         // 30
    NiTexture*    next;         // 38
};
static_assert(sizeof(NiTexture) == 0x40, "NiTexture size");

class NiSourceTexture : public NiTexture
{
public:
    struct TextureFlags
    {
        std::uint8_t isStatic : 1;
        std::uint8_t isDirect : 1;
        std::uint8_t isPersistent : 1;
        std::uint8_t unk3 : 1;
        std::uint8_t unk4 : 1;
        std::uint8_t unk5 : 1;
        std::uint8_t unk6 : 2;
    };

    NiSourceTexture();  // callee at 0xef3c00

    static NiSourceTexture* Create(const BSFixedString& a_filename, const FormatPrefs& prefs, bool loadDirectToRendererHint, bool srcRendererDataIsPersistent);

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void*         unk40;            // 40
    void*         rendererTexture;  // 48
    TextureFlags  flags;            // 50
    std::uint8_t  unk51[3];         // 51
    std::uint32_t unk54;            // 54
};
static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture size");

// guess: the renderer.
class Factory331d7c0
{
public:
    virtual ~Factory331d7c0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A(NiSourceTexture* a_texture);  // 1A
};

extern Factory331d7c0* g_factory331d7c0;  // rva: 0x331d7c0
