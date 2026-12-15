// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; buffer and method names follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; only the call the compared code makes is declared, with the argument list the image passes
// BGSProcedureFindExecState, BGSProcedureFindExecState::sub_140407660: CRASHLOGGER_PDB(59818@2026.10.24)
// FindTarget, FindTarget::GetTargetRef, FindTarget::SaveTarget, BGSSaveGameBuffer::Function639b90, Function639b90, unk00, unk08, unk10, target, count, Unk_00 through Unk_12, unkVtable, kFlagCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);
    void Function639b90(std::uint64_t a_value, std::uint32_t a_flags);
};

// Placeholder slots keep the two called methods at 0x98 and 0xA0 of the vftable.
class FindTarget
{
public:
    virtual ~FindTarget();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual std::uint64_t* GetTargetRef();                // 13
    virtual void SaveTarget(BGSSaveGameBuffer* a_buf);    // 14
};

class BGSProcedureFindExecState
{
public:
    virtual ~BGSProcedureFindExecState();

    void sub_140407660(BGSSaveGameBuffer* a_buf);

    FindTarget* target;  // 08
    std::uint32_t count; // 10
};
static_assert(offsetof(BGSProcedureFindExecState, target) == 0x8, "target offset");
static_assert(offsetof(BGSProcedureFindExecState, count) == 0x10, "count offset");
