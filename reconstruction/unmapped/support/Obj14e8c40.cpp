// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTreeNode, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTreeNode::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x14e8c40 Obj14e8c40::Function14e8c40
// CI hash: 0x14e8c40 ?Function14e8c40@Obj14e8c40@@QEAAIPEAUDataA14e8c40@@_K@Z
// Adapted bodies: none.
#include "Obj14e8c40.h"

std::uint32_t Obj14e8c40::Function14e8c40(DataA14e8c40* a_arg1, std::uint64_t a_arg2)
{
    Callee14e8810(this, a_arg1, a_arg2);
    Callee14e9930(&unk188, &a_arg1->unk188);
    Callee14e9930(&unk1A0, &a_arg1->unk1A0);
    a_arg1->unk170 = unk170;
    a_arg1->unk174 = unk174;
    const auto value = unk178;
    a_arg1->unk178 = value;
    return value;
}
