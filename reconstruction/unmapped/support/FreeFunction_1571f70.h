// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1571f70, MemMgr_1571f70, g_memMgr_1571f70, g_memMgrState_1571f70, InitMemMgr_cde810, AllocMem_cde250, FreeMem_cde410, GetMemMgr_1571f70, Buffer_1571f70, FreeNoThrow, StreamInfo_1571f70, Stream_1571f70, ParserData_1571f70, Parser_1571f70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_1571f70;

extern MemMgr_1571f70 g_memMgr_1571f70;      // external: 0x369a810
extern std::uint32_t  g_memMgrState_1571f70;  // external: 0x369ac98

void  InitMemMgr_cde810(MemMgr_1571f70* a_mgr, std::uint32_t* a_state);
void* AllocMem_cde250(MemMgr_1571f70* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);
void  FreeMem_cde410(MemMgr_1571f70* a_mgr, void* a_ptr, bool a_aligned);

inline MemMgr_1571f70* GetMemMgr_1571f70()
{
    if (g_memMgrState_1571f70 != 2u) {
        InitMemMgr_cde810(&g_memMgr_1571f70, &g_memMgrState_1571f70);
    }
    return &g_memMgr_1571f70;
}

struct Buffer_1571f70
{
    Buffer_1571f70() : data00(nullptr), size08(0), cap0A(0) {}
    ~Buffer_1571f70()
    {
        if (data00) {
            FreeNoThrow(data00);
            data00 = nullptr;
        }
    }

    // noexcept: target EH has a terminate state on deallocation
    static void FreeNoThrow(void* a_ptr) noexcept
    {
        FreeMem_cde410(GetMemMgr_1571f70(), a_ptr, false);
    }

    char*         data00;
    std::uint16_t size08;
    std::uint16_t cap0A;
};
static_assert(sizeof(Buffer_1571f70) == 0x10, "Buffer_1571f70 size");

struct StreamInfo_1571f70
{
    std::uint64_t unk00;
    std::uint32_t size08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    std::uint32_t unk18;
};
static_assert(sizeof(StreamInfo_1571f70) == 0x20, "StreamInfo_1571f70 size");

class Stream_1571f70
{
public:
    virtual ~Stream_1571f70();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void GetInfo(StreamInfo_1571f70* a_outInfo);
};

class ParserData_1571f70
{
public:
    ParserData_1571f70();  // external: 0x1572090

    virtual ~ParserData_1571f70();
    virtual void            Begin();
    virtual void            End();
    virtual Stream_1571f70* GetStream();

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_cde250(GetMemMgr_1571f70(), a_size, 0u, false);
    }

    Stream_1571f70* stream08;
};
static_assert(sizeof(ParserData_1571f70) == 0x10, "ParserData_1571f70 size");

struct Parser_1571f70
{
    explicit Parser_1571f70(ParserData_1571f70* a_data) : cursor200(nullptr), data208(a_data), size210(0)
    {
        buf00[0] = 0;
        if (Stream_1571f70* const stream = a_data->GetStream()) {
            StreamInfo_1571f70 info;
            info.unk00 = 0;
            info.size08 = 0;
            info.unk0C = 0;
            info.unk10 = 0;
            info.unk18 = 0;
            stream->GetInfo(&info);
            size210 = info.size08;
        }
    }

    void Begin()
    {
        cursor200 = buf00;
        data208->Begin();
    }

    void End()
    {
        data208->End();
        cursor200 = nullptr;
    }

    ~Parser_1571f70()
    {
        if (data208) {
            delete data208;
        }
        data208 = nullptr;
    }

    std::uint16_t       buf00[0x100];
    std::uint16_t*      cursor200;
    ParserData_1571f70* data208;
    std::uint64_t       size210;
};
static_assert(offsetof(Parser_1571f70, cursor200) == 0x200, "Parser_1571f70::cursor200 offset");
static_assert(offsetof(Parser_1571f70, data208) == 0x208, "Parser_1571f70::data208 offset");
static_assert(offsetof(Parser_1571f70, size210) == 0x210, "Parser_1571f70::size210 offset");
static_assert(sizeof(Parser_1571f70) == 0x218, "Parser_1571f70 size");

void Function1571f70();  // compared: 0x1571f70
