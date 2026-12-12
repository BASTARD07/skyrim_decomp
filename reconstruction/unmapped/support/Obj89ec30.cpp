// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBlackboardMember, CombatBlackboardMemberBase, BSTTuple, TESObjectREFR, AITimeStamp, SaveObject: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBlackboardMember<CombatBlackboardMemberBase,BSTTuple<TESObjectREFR*,AITimeStamp>>::SaveObject; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x89ec30 Obj89ec30::Function89ec30
// CI hash: 0x89ec30 ?Function89ec30@Obj89ec30@@QEAAX_KPEAUDataB89ec30@@@Z
// Adapted bodies: none.
#include "Obj89ec30.h"

void Obj89ec30::Function89ec30(std::uint64_t a_arg1, DataB89ec30* a_arg2)
{
    Callee639b00(a_arg1, a_arg2->unk00, 0);
    Callee736f90(&a_arg2->unk08, a_arg1);
}
