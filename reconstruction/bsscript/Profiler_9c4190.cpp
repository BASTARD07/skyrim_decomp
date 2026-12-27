// Source exposure: mixed (the pinned image listing; through Profiler_9c4190.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the body has the shape of the merged Profiler_9c42c0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c4190 SkyrimScript::Profiler::StackFramePushed
// kText198c3b4: GUESS(low)
// a_stackID, a_depth, a_self, a_script, a_state, a_function: GUESS(low)
// CI hash: 0x9c4190 ?StackFramePushed@Profiler@SkyrimScript@@UEAAXIIAEBVVariable@BSScript@@AEBVPooledString@@11@Z
// Adapted bodies: SkyrimScript::Profiler::StackFramePushed follows SkyrimScript::Profiler::StackFramePopQueued of bsscript/Profiler_9c42c0.cpp.
#include "Profiler_9c4190.h"

extern const char kText198c3b4[];

// Notes that the machine made a call.
void SkyrimScript::Profiler::StackFramePushed(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function)
{
    RawProfileCallQuery query(a_self, a_script, a_state, a_function);
    BSSpinLockGuard     guard(lock);
    WriteQuery9c4590(kText198c3b4, a_stackID, a_depth, &query);
}
