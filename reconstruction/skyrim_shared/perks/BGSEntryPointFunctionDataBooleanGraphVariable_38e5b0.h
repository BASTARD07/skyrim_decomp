// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSEntryPointFunctionDataBooleanGraphVariable: GUESS(low)
// BGSEntryPointFunctionDataBooleanGraphVariable::LoadFunctionData_1403300A0: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESFile::Function1cdf30, TESFile::chunkSize, AutoScrapBuffer::QPtr, variable, Function10d710: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/AutoMemContext.h"

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;
};
static_assert(sizeof(AutoScrapBuffer) == 8, "AutoScrapBuffer size");

class TESFile
{
public:
    void Function1cdf30(void* a_buffer);  // callee at 0x1cdf30

    std::uint8_t unk000[0x2A0];  // 000
    std::uint32_t chunkSize;     // 2A0
};

struct VariableField
{
    void Function10d710(void* a_data, std::uint32_t a_flags);  // callee at 0x10d710

    std::uint8_t unk08[0x18];
};

class BGSEntryPointFunctionDataBooleanGraphVariable
{
public:
    bool LoadFunctionData_1403300A0(TESFile* a_file);  // compared: 0x38e5b0

    std::uint8_t unk00[0x8];  // 00
    VariableField variable;   // 08
};
static_assert(offsetof(BGSEntryPointFunctionDataBooleanGraphVariable, variable) == 0x8, "variable offset");
