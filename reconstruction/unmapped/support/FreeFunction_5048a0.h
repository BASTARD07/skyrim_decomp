// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5048a0, g_tlsMemCtx_5048a0, ScopedCtx_5048a0, BinaryStream_5048a0, NiStream_5048a0, BSStream_5048a0, Flag_5048a0, Info_5048a0, MemManager_5048a0, g_memManager_5048a0, g_memManagerState_5048a0, Result_5048a0, ShaderResourceMgr_5048a0, g_shaderResourceMgr_5048a0, Load_fd1530, Set_50a490, Init_cde810, Alloc_cde250, Register_60, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, prev00, unk08, objects260, unk268, unk620, unk628, unk00, obj00, flag10, flag18, unk11, a_tag, a_path, a_write, a_info, a_arg2, a_stream, a_flag, a_state, a_size, a_align, a_aligned, a_obj, a_out, a_unk: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx_5048a0;

struct ScopedCtx_5048a0
{
    ScopedCtx_5048a0(std::uint32_t a_tag)
    {
        prev00 = g_tlsMemCtx_5048a0;
        g_tlsMemCtx_5048a0 = a_tag;
    }

    ~ScopedCtx_5048a0()
    {
        g_tlsMemCtx_5048a0 = prev00;
    }

    std::uint32_t prev00;  // 00
};

struct BinaryStream_5048a0
{
    BinaryStream_5048a0(const char* a_path, bool a_write, void* a_info);  // callee at 0xf012f0
    virtual ~BinaryStream_5048a0();                                       // callee at 0xf014c0

    std::uint8_t unk08[0x38];  // 08..3F
};
static_assert(sizeof(BinaryStream_5048a0) == 0x40, "BinaryStream_5048a0 size");

struct NiStream_5048a0
{
    NiStream_5048a0();  // callee at 0xee3980
    virtual ~NiStream_5048a0();

    std::uint8_t unk08[0x258];  // 008..25F
    void**       objects260;    // 260
    std::uint8_t unk268[0x3B8]; // 268..61F
};
static_assert(offsetof(NiStream_5048a0, objects260) == 0x260, "NiStream_5048a0::objects260 offset");
static_assert(sizeof(NiStream_5048a0) == 0x620, "NiStream_5048a0 size");

struct BSStream_5048a0 : NiStream_5048a0
{
    BSStream_5048a0() :
        NiStream_5048a0()
    {
        unk628 = 0u;
        unk620 = 0u;
    }

    ~BSStream_5048a0() override;  // callee at 0x19b3a0

    bool Load_fd1530(void* a_arg2, BinaryStream_5048a0* a_stream);  // callee at 0xfd1530

    std::uint64_t unk620;  // 620
    std::uint64_t unk628;  // 628
};
static_assert(offsetof(BSStream_5048a0, unk620) == 0x620, "BSStream_5048a0::unk620 offset");
static_assert(offsetof(BSStream_5048a0, unk628) == 0x628, "BSStream_5048a0::unk628 offset");
static_assert(sizeof(BSStream_5048a0) == 0x630, "BSStream_5048a0 size");

struct Flag_5048a0
{
    void Set_50a490(bool a_flag);  // callee at 0x50a490

    std::uint64_t unk00;  // 00
};

struct Info_5048a0
{
    void*         obj00;   // 00
    std::uint64_t unk08;   // 08
    Flag_5048a0   flag10;  // 10
    Flag_5048a0   flag18;  // 18
};
static_assert(offsetof(Info_5048a0, flag10) == 0x10, "Info_5048a0::flag10 offset");
static_assert(offsetof(Info_5048a0, flag18) == 0x18, "Info_5048a0::flag18 offset");

struct MemManager_5048a0
{
    void  Init_cde810(std::uint32_t* a_state);                                           // callee at 0xcde810
    void* Alloc_cde250(std::uint32_t a_size, std::uint32_t a_align, bool a_aligned);     // callee at 0xcde250
};

extern MemManager_5048a0 g_memManager_5048a0;       // global at 0x369a810
extern std::uint32_t     g_memManagerState_5048a0;  // global at 0x369ac98

struct Result_5048a0
{
    Result_5048a0(void* a_obj, BSStream_5048a0* a_stream);  // callee at 0x505220

    static void* operator new(std::size_t a_size)
    {
        if (g_memManagerState_5048a0 != 2u) {
            g_memManager_5048a0.Init_cde810(&g_memManagerState_5048a0);
        }
        return g_memManager_5048a0.Alloc_cde250(static_cast<std::uint32_t>(a_size), 0u, false);
    }

    std::uint8_t unk00[0x10];  // 00..0F
    std::uint8_t flag10;       // 10
    std::uint8_t unk11[0x07];  // 11..17
};
static_assert(offsetof(Result_5048a0, flag10) == 0x10, "Result_5048a0::flag10 offset");
static_assert(sizeof(Result_5048a0) == 0x18, "Result_5048a0 size");

struct ShaderResourceMgr_5048a0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Register_60(void* a_obj, std::uint32_t a_unk) = 0;  // +0x60
};

extern ShaderResourceMgr_5048a0* g_shaderResourceMgr_5048a0;  // global at 0x331d7c0

void Function5048a0(const char* a_path, void* a_arg2, Info_5048a0* a_info, Result_5048a0** a_out);  // compared: 0x5048a0
