// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IConvexOverlapImpl, vfunc_2, vfunc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address IConvexOverlapImpl::vfunc_2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11525b0 Obj11525b0::Function11525b0
// CI hash: 0x11525b0 ?Function11525b0@Obj11525b0@@QEAA_N_K0M@Z
// Adapted bodies: none.
#include "Obj11525b0.h"

bool Obj11525b0::Function11525b0(std::uint64_t a_arg1, std::uint64_t a_arg2, float a_arg3)
{
    const auto result = Vfunc01(a_arg1, a_arg2, 1);
    return a_arg3 >= result;
}
