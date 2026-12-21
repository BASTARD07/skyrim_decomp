// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x71bdf0 RunActionAnimationLoadedCallback::RunActionAnimationLoadedCallback
// Adapted bodies: none
#include "RunActionAnimationLoadedCallback_71bdf0.h"

// Constructs an action-animation loaded callback by copying the smart pointers, event strings, and context fields.
RunActionAnimationLoadedCallback::RunActionAnimationLoadedCallback(
    void* a_arg1,
    const std::uint32_t& a_arg2,
    const ActionInitData& a_data,
    void* a_arg4,
    void* a_arg5)
    : unk10(a_arg1)
    , actor(a_data.actor)
    , target(a_data.target)
    , eventName(a_data.eventName)
    , idleName(a_data.idleName)
    , unk38(a_data.unk48)
    , unk40(a_arg4)
    , unk48(a_arg2)
    , unk50(a_arg5)
{
}
