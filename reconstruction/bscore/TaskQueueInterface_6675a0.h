// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface::Function6675a0, a_kind, a_ref: GUESS(low); declared as in the merged unit bsscript/GameFunctions_359420.h
// TaskQueueInterface::QueueIfActive, BSPackedTask, BSPackedTask::data, PackedTaskData, integer, pointer, f32, a_task: GUESS(low) STANDIN; as in the merged header bscore/TaskQueueInterface.h
// NiRefObject, BSHandleRefObject, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the reference count is used
// SCRIPT_FUNCTION, SCRIPT_PARAMETER, SCRIPT_PARAM_TYPE, numParams, params, paramType, kInt, kFloat, kObjectRef, kActor, kAxis: CRASHLOGGER_PDB(59818@2026.10.24); from the generated headers
// g_consoleCommands207ea90, kFirstConsoleCommand6675a0, kConsoleCommandTask6675a0, kFirstArgument6675a0, kTaskSlots6675a0: GUESS(low)
// refCount, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdarg>
#include <intrin.h>

#include "../generated/crashlogger_pdb/types/SCRIPT_FUNCTION.h"
#include "../generated/crashlogger_pdb/types/SCRIPT_PARAMETER.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();       // 00
    virtual void DeleteThis();    // 01

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

class BSHandleRefObject : public NiRefObject
{
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

extern SCRIPT_FUNCTION g_consoleCommands207ea90[];  // data at 0x207ea90

// The number of the first console command; the table starts with it.
constexpr std::uint32_t kFirstConsoleCommand6675a0 = 0x1000;
// The kind of a task that carries a console command.
constexpr std::uint32_t kConsoleCommandTask6675a0 = 0x1E;
// The slots of a task, and the first one that holds an argument of the command.
constexpr int kTaskSlots6675a0 = 16;
constexpr int kFirstArgument6675a0 = 3;

union PackedTaskData
{
    std::uint32_t integer;
    void*         pointer;
    float         f32;
};

struct BSPackedTask
{
    PackedTaskData data[kTaskSlots6675a0];  // 00
};
static_assert(sizeof(BSPackedTask) == 0x80, "BSPackedTask size");

class TaskQueueInterface
{
public:
    void Function6675a0(std::uint32_t a_kind, TESObjectREFR* a_ref, ...);  // compared: 0x6675a0

    void QueueIfActive(BSPackedTask& a_task);  // callee at 0x66bfc0
};
