// Source exposure: mixed (community declarations through bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bsscaleform/GMemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: from bsscaleform/GMemoryHeap.h, labelled there
// Functione0b610, g_logFmt_e0b610, TagInfo_e0b610, Resource_e0b610, ResourceHandle_e0b610, FontDataBase_e0b610, FontCompacted_e0b610, FontCompactedSwf_e0b610, FontData_e0b610, ExportInfo_e0b610, MovieDef_e0b610, FontCompactor_e0b610, LoaderState_e0b610, LogState_e0b610, Loader_e0b610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bsscaleform/GMemoryHeap.h"

extern const char g_logFmt_e0b610[];  // data at 0x1a3d0a8

struct Loader_e0b610;

struct TagInfo_e0b610
{
    std::int32_t tagType00;  // 00
};

struct Resource_e0b610
{
    void Release_d07fb0();  // callee at 0xd07fb0
};

struct ResourceHandle_e0b610
{
    inline ~ResourceHandle_e0b610()
    {
        if (kind00 == 0u && resource08) {
            resource08->Release_d07fb0();
        }
    }

    std::uint32_t    kind00;      // 00
    std::uint32_t    unk04;       // 04
    Resource_e0b610* resource08;  // 08
};
static_assert(sizeof(ResourceHandle_e0b610) == 0x10, "ResourceHandle_e0b610 size");

struct FontDataBase_e0b610
{
    void Release_cf3250();  // callee at 0xcf3250

    void*        vtable00;    // 00
    std::int32_t refCount08;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(FontDataBase_e0b610) == 0x10, "FontDataBase_e0b610 size");

struct FontCompacted_e0b610 : public FontDataBase_e0b610
{
    FontCompacted_e0b610();                                           // callee at 0xe17dd0
    void Read_e1c390(Loader_e0b610* a_loader, TagInfo_e0b610* a_tag);  // callee at 0xe1c390

    std::uint8_t unk10[0x88];  // 10
};
static_assert(sizeof(FontCompacted_e0b610) == 0x98, "FontCompacted_e0b610 size");

struct FontCompactedSwf_e0b610 : public FontDataBase_e0b610
{
    FontCompactedSwf_e0b610();                                        // callee at 0xe17e40
    void Read_e1c5b0(Loader_e0b610* a_loader, TagInfo_e0b610* a_tag);  // callee at 0xe1c5b0

    std::uint8_t unk10[0x98];  // 10
};
static_assert(sizeof(FontCompactedSwf_e0b610) == 0xA8, "FontCompactedSwf_e0b610 size");

struct FontData_e0b610 : public FontDataBase_e0b610
{
    FontData_e0b610();                                                // callee at 0xe17d70
    void Read_e1b3a0(Loader_e0b610* a_loader, TagInfo_e0b610* a_tag);  // callee at 0xe1b3a0

    std::uint8_t unk10[0x60];  // 10
};
static_assert(sizeof(FontData_e0b610) == 0x70, "FontData_e0b610 size");

struct ExportInfo_e0b610
{
    std::uint32_t type00;       // 00
    std::uint8_t  unk04[0x18];  // 04
    std::uint8_t  flags1C;      // 1C
};
static_assert(offsetof(ExportInfo_e0b610, flags1C) == 0x1C, "ExportInfo_e0b610::flags1C offset");

struct MovieDef_e0b610
{
    std::uint8_t      unk00[0x38];  // 00
    GMemoryHeap*      heap38;       // 38
    std::uint8_t      unk40[0x38];  // 40
    ExportInfo_e0b610 export78;     // 78
};
static_assert(offsetof(MovieDef_e0b610, heap38) == 0x38, "MovieDef_e0b610::heap38 offset");
static_assert(offsetof(MovieDef_e0b610, export78) == 0x78, "MovieDef_e0b610::export78 offset");

struct FontCompactor_e0b610
{
    std::uint8_t unk00[0x48];  // 00
    void*        params48;     // 48
};
static_assert(offsetof(FontCompactor_e0b610, params48) == 0x48, "FontCompactor_e0b610::params48 offset");

struct LoaderState_e0b610
{
    std::uint8_t          unk00[0x10];  // 00
    FontCompactor_e0b610* compactor10;  // 10
};
static_assert(offsetof(LoaderState_e0b610, compactor10) == 0x10, "LoaderState_e0b610::compactor10 offset");

struct LogState_e0b610
{
    void Log_d2b8b0(const char* a_fmt, std::uint32_t a_id);  // callee at 0xd2b8b0

    void*        log00;        // 00
    std::uint8_t unk08[0x10];  // 08
};

struct Loader_e0b610
{
    std::uint16_t         ReadU16_d4faa0();                                                   // callee at 0xd4faa0
    ResourceHandle_e0b610 AddFont_df82c0(const std::uint32_t& a_id, FontDataBase_e0b610* a_font);  // callee at 0xdf82c0

    std::uint8_t       unk00[0x18];  // 00
    LoaderState_e0b610* state18;     // 18
    LogState_e0b610    log20;        // 20
    MovieDef_e0b610*   movieDef38;   // 38
};
static_assert(offsetof(Loader_e0b610, state18) == 0x18, "Loader_e0b610::state18 offset");
static_assert(offsetof(Loader_e0b610, log20) == 0x20, "Loader_e0b610::log20 offset");
static_assert(offsetof(Loader_e0b610, movieDef38) == 0x38, "Loader_e0b610::movieDef38 offset");

void Functione0b610(Loader_e0b610* a_loader, TagInfo_e0b610* a_tag);  // compared: 0xe0b610
