// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::SetText, BGSEntryPointFunctionData, BGSEntryPointFunctionData::GetType, BGSEntryPointFunctionData::FunctionType, BGSEntryPointFunctionData::kText, BGSEntryPointFunctionDataText, BGSEntryPointFunctionDataText::text, BSFixedString, BSFixedString::c_str, BSString, BSString::Set: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointPerkEntry::SetText: CRASHLOGGER_PDB(59818@2026.10.24)
// kSetTextEntryPoint, expectedArgCount_209a208, a_function, a_numArgs, a_args, a_data: GUESS(low); the constant 6 and the global at 0x14209a208 are compared with the first two arguments
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    const char* c_str() const;  // RVA 0x20d100

    const char* data;  // 00
};

class BSString
{
public:
    bool Set(const char* a_str, std::uint32_t a_len);  // RVA 0x10d710
};

class BGSEntryPointFunctionData
{
public:
    enum FunctionType : std::uint32_t
    {
        kText = 7
    };

    virtual ~BGSEntryPointFunctionData();  // 00
    virtual FunctionType GetType() const;  // 01
};

class BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData
{
public:
    BSFixedString text;  // 08
};
static_assert(sizeof(BGSEntryPointFunctionDataText) == 0x10, "BGSEntryPointFunctionDataText size");

extern std::uint32_t expectedArgCount_209a208;
constexpr std::uint32_t kSetTextEntryPoint = 6;

class BGSEntryPointPerkEntry
{
public:
    void SetText(std::uint32_t a_function, std::uint8_t a_numArgs, BSString** a_args, BGSEntryPointFunctionData* a_data);  // compared: 0x38e030
};
