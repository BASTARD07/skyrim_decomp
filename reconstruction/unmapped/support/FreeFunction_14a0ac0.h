// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sprintf wrapper signature follows bscore/Unlock118990.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// RetFmt_14a0ac0, Variable_14a0ac0, VMStack_14a0ac0, FormatString_14a0ac0, LogLine_14a0ac0, g_dumpStackFmt_14a0ac0, g_frameCountFmt_14a0ac0, g_stateFmt_14a0ac0, g_typeFmt_14a0ac0, g_retRegFmt_14a0ac0, g_hasCallbackFmt_14a0ac0, g_stackTraceHdr_14a0ac0, g_yesStr_14a0ac0, g_noStr_14a0ac0, g_freezeUnfrozen_14a0ac0, g_freezeFreezing_14a0ac0, g_freezeFrozen_14a0ac0, g_freezeInvalid_14a0ac0, g_state0_14a0ac0, g_state1_14a0ac0, g_state2_14a0ac0, g_state3_14a0ac0, g_state4_14a0ac0, g_state5_14a0ac0, g_state6_14a0ac0, g_state7_14a0ac0, g_state8_14a0ac0, g_stateInvalid_14a0ac0, g_typeNormal_14a0ac0, g_typePropInit_14a0ac0, g_typeInitEvent_14a0ac0, g_typeInvalid_14a0ac0, Function14a0ac0: GUESS(low) STANDIN
// text, FormatValue, unk00, unk50, pageCount, unk54, frameCount, unk5C, state, freezeState, returnValue, stackID, stackType, unk88, callback, a_buf, a_size, a_fmt, a_flag1, a_flag2, a_log, a_text, a_severity, a_stack, lineBuf, freezeStr, stateStr, typeStr, retFmt, valBuf, hasCallback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Fixed 21-byte format string block copied onto the stack before formatting the return register.
struct RetFmt_14a0ac0
{
    char text[21];  // 00
};
static_assert(sizeof(RetFmt_14a0ac0) == 21, "RetFmt_14a0ac0 size");

// Partial script variable declaring value string formatting at 0x14915c0.
struct Variable_14a0ac0
{
    void FormatValue(char* a_buf, std::uint32_t a_size, bool a_flag1, bool a_flag2) const;  // callee at 0x14915c0

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Variable_14a0ac0) == 0x10, "Variable_14a0ac0 size");

// Partial Papyrus VM stack header dumped by Function14a0ac0.
struct VMStack_14a0ac0
{
    std::uint8_t     unk00[0x50];  // 00
    std::int32_t     pageCount;    // 50
    std::uint32_t    unk54;        // 54
    std::int32_t     frameCount;   // 58
    std::uint8_t     unk5C[0x0C];  // 5C
    std::int32_t     state;        // 68
    std::int32_t     freezeState;  // 6C
    Variable_14a0ac0 returnValue;  // 70
    std::int32_t     stackID;      // 80
    std::int32_t     stackType;    // 84
    std::uint64_t    unk88;        // 88
    void*            callback;     // 90
};
static_assert(offsetof(VMStack_14a0ac0, pageCount) == 0x50, "VMStack_14a0ac0::pageCount offset");
static_assert(offsetof(VMStack_14a0ac0, frameCount) == 0x58, "VMStack_14a0ac0::frameCount offset");
static_assert(offsetof(VMStack_14a0ac0, state) == 0x68, "VMStack_14a0ac0::state offset");
static_assert(offsetof(VMStack_14a0ac0, freezeState) == 0x6C, "VMStack_14a0ac0::freezeState offset");
static_assert(offsetof(VMStack_14a0ac0, returnValue) == 0x70, "VMStack_14a0ac0::returnValue offset");
static_assert(offsetof(VMStack_14a0ac0, stackID) == 0x80, "VMStack_14a0ac0::stackID offset");
static_assert(offsetof(VMStack_14a0ac0, stackType) == 0x84, "VMStack_14a0ac0::stackType offset");
static_assert(offsetof(VMStack_14a0ac0, callback) == 0x90, "VMStack_14a0ac0::callback offset");

int  FormatString_14a0ac0(char* a_buf, std::size_t a_size, const char* a_fmt, ...);      // callee at 0x118990
void LogLine_14a0ac0(void* a_log, const char* a_text, std::uint32_t a_severity);         // callee at 0x1499d90

extern const char           g_dumpStackFmt_14a0ac0[];    // data at 0x1b24e30
extern const char           g_frameCountFmt_14a0ac0[];   // data at 0x1b24e48
extern const char           g_stateFmt_14a0ac0[];        // data at 0x1b24e70
extern const char           g_typeFmt_14a0ac0[];         // data at 0x1b24e90
extern const RetFmt_14a0ac0 g_retRegFmt_14a0ac0;         // data at 0x1b24ea0
extern const char           g_hasCallbackFmt_14a0ac0[];  // data at 0x1b24eb8
extern const char           g_stackTraceHdr_14a0ac0[];   // data at 0x1b24ed0
extern const char           g_yesStr_14a0ac0[];          // data at 0x1b598f0
extern const char           g_noStr_14a0ac0[];           // data at 0x1b598f4

extern const char* g_state0_14a0ac0;          // data at 0x20d64f8
extern const char* g_state1_14a0ac0;          // data at 0x20d6500
extern const char* g_state2_14a0ac0;          // data at 0x20d6508
extern const char* g_state3_14a0ac0;          // data at 0x20d6510
extern const char* g_state4_14a0ac0;          // data at 0x20d6518
extern const char* g_state5_14a0ac0;          // data at 0x20d6520
extern const char* g_state6_14a0ac0;          // data at 0x20d6528
extern const char* g_state7_14a0ac0;          // data at 0x20d6530
extern const char* g_state8_14a0ac0;          // data at 0x20d6538
extern const char* g_stateInvalid_14a0ac0;    // data at 0x20d6540
extern const char* g_freezeUnfrozen_14a0ac0;  // data at 0x20d6548
extern const char* g_freezeFreezing_14a0ac0;  // data at 0x20d6550
extern const char* g_freezeFrozen_14a0ac0;    // data at 0x20d6558
extern const char* g_freezeInvalid_14a0ac0;   // data at 0x20d6560
extern const char* g_typeNormal_14a0ac0;      // data at 0x20d6568
extern const char* g_typePropInit_14a0ac0;    // data at 0x20d6570
extern const char* g_typeInitEvent_14a0ac0;   // data at 0x20d6578
extern const char* g_typeInvalid_14a0ac0;     // data at 0x20d6580

// Logs summary diagnostics (ID, frame/page counts, states, type, return register, callback) for a script stack.
void Function14a0ac0(const VMStack_14a0ac0* a_stack, void* a_log);  // compared: 0x14a0ac0
