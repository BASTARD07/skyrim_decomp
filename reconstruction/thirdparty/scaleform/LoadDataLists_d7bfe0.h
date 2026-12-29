// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadDataLists, LoadDataList, first, last, IsEmpty, PopFirst, FrameData, FontData, ResourceData, Source, DestroyData, source, data, font, pNext, unk00, unk10, Slot00, Slot01, frames, imports, fonts, resources: GUESS(low) STANDIN
// ImportData: from LoadProcess_df8650.h, labelled there
// GRefCountImpl: from GRefCountImplCore.h, labelled there
#pragma once

#include "LoadProcess_df8650.h"

namespace Scaleform {
namespace GFx {

// A piece of the movie that holds nothing to give back.
struct FrameData
{
    std::uint64_t unk00[6];  // 00
    // volatile: the destructor reads every link without using the pieces, which the compiler only keeps for a volatile member
    FrameData* volatile pNext;  // 30
};
static_assert(offsetof(FrameData, pNext) == 0x30, "FrameData::pNext offset");

// A font that the movie uses.
struct FontData
{
    std::uint64_t  unk00;  // 00
    GRefCountImpl* font;   // 08
    std::uint64_t  unk10;  // 10
    FontData*      pNext;  // 18
};

// A resource that is made when the movie is bound; the source knows what the data is.
struct ResourceData
{
    class Source
    {
    public:
        virtual void Slot00();
        virtual void Slot01();
        virtual void DestroyData(void* a_data);  // 02
    };

    Source*       source;  // 00
    void*         data;    // 08
    std::uint64_t unk10;   // 10
    ResourceData* pNext;   // 18
};

// A list that the loading thread adds to while other threads read it.
template <class T>
struct LoadDataList
{
    bool IsEmpty() const { return first == nullptr; }

    // Takes the first piece off the list.
    T* PopFirst()
    {
        T* piece = first;
        first = first->pNext;
        return piece;
    }

    // volatile: Scaleform atomic field shared across loading/worker threads, as LoadData::pFirstImport
    T* volatile first;  // 00
    T*          last;   // 08
};

// The part of the load data that keeps what the file held. The destructor does not free the pieces themselves; it only gives
// back what each one holds.
struct LoadDataLists
{
    ~LoadDataLists();  // compared: 0xd7bfe0

    LoadDataList<FrameData>    frames;     // 00
    LoadDataList<ImportData>   imports;    // 10
    LoadDataList<FontData>     fonts;      // 20
    LoadDataList<ResourceData> resources;  // 30
};
static_assert(offsetof(LoadDataLists, resources) == 0x30, "LoadDataLists::resources offset");

}  // namespace GFx
}  // namespace Scaleform
