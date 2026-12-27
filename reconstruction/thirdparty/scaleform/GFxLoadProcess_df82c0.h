// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling and the merged header; offsets and slot numbers come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResourceId, ResourceHandle, ResourceData, BindData, FontDataUseNode, DataAllocator, Alloc, AddDataResource, AddFontDataResource, AllocMovieDefClass, Id, HType, BindIndex, GetBindIndex, pFontData, pNext, pFonts, pFontsLast, pInterface, hData, rid, resData, pfontData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AtomicPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Binding, ResourceDataHold, Font, GFxFontDataUseNode, ResourceDataInterface, AddReference, ReleaseData, Slot00, GFxLoadProcess_df82c0, FontLoadTaskData, TagAllocator, AllocFromNewPage, pCurrent, bytesLeft, unk04, unk0C, unk40, unk120, g_fontDataInterface20cdfe8, a_data, a_bytes, a_interface, a_id, a_resData: GUESS(low)
// GFxLoadProcess, GFxMovieDataDef, GPtr, GRefCountImpl, loadTaskData, fontData, fontDataCount: from the included header, labelled there
// Partial views: FontLoadTaskData, Font
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GFxLoadProcess_df6fd0.h"

// A partial view of a font; only its reference count is used here.
class Font : public GRefCountImpl
{
};

// The number of a resource in a movie file.
struct ResourceId
{
    static constexpr std::uint32_t kInvalid = 0x40000;

    ResourceId() : Id(kInvalid) {}
    ResourceId(const ResourceId& a_id) : Id(a_id.Id) {}

    std::uint32_t Id;  // 00
};

// Names a resource of a movie by its place among the bound ones.
struct ResourceHandle
{
    std::uint32_t GetBindIndex() const { return BindIndex; }

    std::uint32_t HType;      // 00
    std::uint32_t unk04;      // 04
    std::uint32_t BindIndex;  // 08
    std::uint32_t unk0C;      // 0C
};

// The functions that keep the data of one kind of resource.
class ResourceDataInterface
{
public:
    virtual void Slot00();
    virtual void AddReference(void* a_data);  // 01
    virtual void ReleaseData(void* a_data);   // 02
};

extern ResourceDataInterface g_fontDataInterface20cdfe8;  // external: 0x20cdfe8

// The data of a resource that has not been bound yet.
struct ResourceData
{
    ResourceData(ResourceDataInterface* a_interface, void* a_data) : pInterface(a_interface), hData(a_data) {}

    ResourceDataInterface* pInterface;  // 00
    void*                  hData;       // 08
};

// Keeps a reference on the data of a resource while this object lives.
struct ResourceDataHold
{
    ResourceDataHold(ResourceDataInterface* a_interface, void* a_data) : pInterface(a_interface), hData(a_data)
    {
        pInterface->AddReference(hData);
    }
    ~ResourceDataHold() { pInterface->ReleaseData(hData); }

    ResourceDataInterface* pInterface;  // 00
    void*                  hData;       // 08
};

// One font of a movie, in the list that the binding walks.
class GFxFontDataUseNode
{
public:
    GFxFontDataUseNode() : BindIndex(0), pNext(nullptr) {}

    ResourceId          Id;         // 00
    GPtr<Font>          pFontData;  // 08
    std::uint32_t       BindIndex;  // 10
    GFxFontDataUseNode* pNext;      // 18
};
static_assert(sizeof(GFxFontDataUseNode) == 0x20, "GFxFontDataUseNode size");

// Hands out pieces of a page for the objects that live as long as the movie.
struct TagAllocator
{
    void* Alloc(std::size_t a_bytes)
    {
        if (bytesLeft >= a_bytes) {
            std::uint8_t* const piece = pCurrent;
            pCurrent = piece + a_bytes;
            bytesLeft -= a_bytes;
            return piece;
        }
        return AllocFromNewPage(a_bytes);
    }
    void* AllocFromNewPage(std::size_t a_bytes);  // callee at 0xd818b0

    std::uint8_t* pCurrent;   // 00
    std::size_t   bytesLeft;  // 08
};

// A view of the data that the tasks of one load share, with the parts that the merged header leaves unnamed.
struct FontLoadTaskData : GFxMovieDataDef::LoadTaskData
{
    TagAllocator& GetTagAllocator() { return *reinterpret_cast<TagAllocator*>(unk10); }

    std::uint8_t        unk40[0xD0];  // 040
    // The list of fonts that the binding walks while the load still adds to it.
    struct Binding
    {
        // volatile: the sibling declares this list head as an AtomicPtr, because loading adds fonts while the binding walks the list.
        GFxFontDataUseNode* volatile pFonts;      // 00
        GFxFontDataUseNode*          pFontsLast;  // 08
    } BindData;  // 110
};
static_assert(offsetof(FontLoadTaskData, BindData) == 0x110, "FontLoadTaskData::BindData offset");

// A view of the load task with the functions that add resources.
class GFxLoadProcess_df82c0 : public GFxLoadProcess
{
public:
    // Adds a font that is part of the file as a resource and puts it on the list of fonts.
    ResourceHandle AddFontDataResource(ResourceId rid, Font* pfontData);  // compared: 0xdf82c0

    ResourceHandle AddDataResource(ResourceId a_id, const ResourceData& a_resData);  // callee at 0xdf81c0
};
