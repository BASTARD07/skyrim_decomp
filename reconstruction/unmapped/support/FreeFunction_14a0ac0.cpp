// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14a0ac0 Function14a0ac0
#include "FreeFunction_14a0ac0.h"

// Logs summary diagnostics (ID, frame/page counts, states, type, return register, callback) for a script stack.
void Function14a0ac0(const VMStack_14a0ac0* a_stack, void* a_log)
{
    char lineBuf[0x400];
    FormatString_14a0ac0(lineBuf, sizeof(lineBuf), g_dumpStackFmt_14a0ac0, a_stack->stackID);
    LogLine_14a0ac0(a_log, lineBuf, 0);

    FormatString_14a0ac0(lineBuf, sizeof(lineBuf), g_frameCountFmt_14a0ac0, a_stack->frameCount, a_stack->pageCount);
    LogLine_14a0ac0(a_log, lineBuf, 0);

    const char* freezeStr = g_freezeInvalid_14a0ac0;
    switch (a_stack->freezeState) {
    case 0:
        freezeStr = g_freezeUnfrozen_14a0ac0;
        break;
    case 1:
        freezeStr = g_freezeFreezing_14a0ac0;
        break;
    case 2:
        freezeStr = g_freezeFrozen_14a0ac0;
        break;
    }

    const char* stateStr = g_stateInvalid_14a0ac0;
    switch (a_stack->state) {
    case 0:
        stateStr = g_state0_14a0ac0;
        break;
    case 1:
        stateStr = g_state1_14a0ac0;
        break;
    case 2:
        stateStr = g_state2_14a0ac0;
        break;
    case 3:
        stateStr = g_state3_14a0ac0;
        break;
    case 4:
        stateStr = g_state4_14a0ac0;
        break;
    case 5:
        stateStr = g_state5_14a0ac0;
        break;
    case 6:
        stateStr = g_state6_14a0ac0;
        break;
    case 7:
        stateStr = g_state7_14a0ac0;
        break;
    case 8:
        stateStr = g_state8_14a0ac0;
        break;
    }

    FormatString_14a0ac0(lineBuf, sizeof(lineBuf), g_stateFmt_14a0ac0, stateStr, freezeStr);
    LogLine_14a0ac0(a_log, lineBuf, 0);

    const char* typeStr = g_typeInvalid_14a0ac0;
    switch (a_stack->stackType) {
    case 0:
        typeStr = g_typeNormal_14a0ac0;
        break;
    case 1:
        typeStr = g_typePropInit_14a0ac0;
        break;
    case 2:
        typeStr = g_typeInitEvent_14a0ac0;
        break;
    }

    FormatString_14a0ac0(lineBuf, sizeof(lineBuf), g_typeFmt_14a0ac0, typeStr);
    LogLine_14a0ac0(a_log, lineBuf, 0);

    const RetFmt_14a0ac0 retFmt = g_retRegFmt_14a0ac0;
    char valBuf[0x3EB];
    a_stack->returnValue.FormatValue(valBuf, sizeof(valBuf), true, false);
    FormatString_14a0ac0(lineBuf, sizeof(lineBuf), retFmt.text, valBuf);
    LogLine_14a0ac0(a_log, lineBuf, 0);

    const char* const hasCallback = a_stack->callback ? g_yesStr_14a0ac0 : g_noStr_14a0ac0;
    FormatString_14a0ac0(lineBuf, sizeof(lineBuf), g_hasCallbackFmt_14a0ac0, hasCallback);
    LogLine_14a0ac0(a_log, lineBuf, 0);

    LogLine_14a0ac0(a_log, g_stackTraceHdr_14a0ac0, 0);
}
