// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling hints through bscore/BSStorage.h, bscore/BSTScatterTable3d2b80.h and bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; BSStorage, BSTScatterTable3d2b80 and AutoMemContext reused from included headers.
// SPDX-License-Identifier: CC0-1.0
// VMStack_14c43f0, ErrorLogger_14c43f0, SaveStackContext_14c43f0, SaveStacks_14c43f0, FormatString_14c43f0, SaveStack_14c43f0, SaveNullStack_14c43f0, g_failedStackFmt_14c43f0, g_failedNullStackMsg_14c43f0, g_wroteNullStackMsg_14c43f0: GUESS(low) STANDIN
// Log, storage, logger, ok, unk00, unk08, unk10, unk20, unk80, a_map, a_ctx, a_msg, a_severity, a_buf, a_size, a_fmt, a_stack, a_storage, a_unk10, a_logger, a_unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSStorage.h"
#include "bscore/BSTScatterTable3d2b80.h"

extern const char g_failedStackFmt_14c43f0[];      // external: 0x1b2a020
extern const char g_failedNullStackMsg_14c43f0[];  // external: 0x1b2a048
extern const char g_wroteNullStackMsg_14c43f0[];   // external: 0x1b2a070

struct VMStack_14c43f0
{
    std::uint8_t  unk00[0x80];  // 00
    std::uint32_t unk80;        // 80
};
static_assert(offsetof(VMStack_14c43f0, unk80) == 0x80, "VMStack_14c43f0::unk80 offset");

class ErrorLogger_14c43f0
{
public:
    virtual ~ErrorLogger_14c43f0() = 0;                                 // 00
    virtual void Unk01() = 0;                                           // 01
    virtual void Unk02() = 0;                                           // 02
    virtual void Log(const char* a_msg, std::uint32_t a_severity) = 0;  // 03
};

int  FormatString_14c43f0(char* a_buf, std::size_t a_size, const char* a_fmt, ...);                                                // callee at 0x118990
bool SaveStack_14c43f0(VMStack_14c43f0* a_stack, BSStorage* a_storage, void* a_unk10, ErrorLogger_14c43f0* a_logger, void* a_unk20); // callee at 0x149f110
bool SaveNullStack_14c43f0(BSStorage* a_storage, void* a_unk10, void* a_unk20);                                                    // callee at 0x149f530

struct SaveStackContext_14c43f0
{
    BSStorage*           storage;  // 00
    std::uint64_t        unk08;    // 08
    void*                unk10;    // 10
    ErrorLogger_14c43f0* logger;   // 18
    void*                unk20;    // 20
    bool                 ok;       // 28
};
static_assert(offsetof(SaveStackContext_14c43f0, ok) == 0x28, "SaveStackContext_14c43f0::ok offset");

std::int32_t SaveStacks_14c43f0(const BSTScatterTable3d2b80<std::uint32_t, VMStack_14c43f0*>& a_map, SaveStackContext_14c43f0& a_ctx);  // compared: 0x14c43f0
