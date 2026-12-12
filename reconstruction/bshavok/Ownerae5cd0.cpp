// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6ae0 (bshavok/hkbPoweredRagdollControlsModifier_ae6ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xae5cd0 Ownerae5cd0::Functionae5cd0
// CI hash: 0xae5cd0 ?Functionae5cd0@Ownerae5cd0@@SAPEBXXZ
#include "Ownerae5cd0.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* Ownerae5cd0::Functionae5cd0()
{
    alignas(16) std::uint8_t buffer[sizeof(Ownerae5cd0)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) Ownerae5cd0(flag));
}
