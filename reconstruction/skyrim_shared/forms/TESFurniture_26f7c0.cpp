// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26f7c0 TESFurniture::Function26f7c0
// CI hash: 0x26f7c0 ?Function26f7c0@TESFurniture@@QEAA_NPEAUTESFurnitureActor@@_NPEAUTESFurnitureRef@@@Z
// Adapted bodies: none
#include "TESFurniture_26f7c0.h"

constexpr std::uint32_t kFlagBit31 = 0x80000000;
constexpr std::uint32_t kMessageForced = 0x13;
constexpr std::uint32_t kMessageDefault = 0x11;

// Returns true when both checks pass, otherwise reports a message through the callee and returns false.
bool TESFurniture::Function26f7c0(TESFurnitureActor* a_actor, bool a_flag, TESFurnitureRef* a_ref)
{
    if (a_flag && (unkE4 & kFlagBit31) > 0) {
        Callee6f45c0(a_actor->unkF8, a_actor, 4, kMessageForced, g_unk26f7c0_0, 0, 0, 0, 1, 0);
        return false;
    }
    if (Function27a090() && Function2ff6d0(a_ref, true)) {
        return true;
    }
    Callee6f45c0(a_actor->unkF8, a_actor, 4, kMessageDefault, g_unk26f7c0_0, 0, 0, 0, 1, 0);
    return false;
}
