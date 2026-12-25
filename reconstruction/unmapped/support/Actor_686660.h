// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim/ai/ActorProcess_6f5120.h and unmapped/support/Obj6f35b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Actor_686660::ShouldTalkTo.
// Actor_686660::ShouldTalkTo: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Actor_686660: STANDIN GUESS(low); partial view of Actor, only what the code uses is declared
// Cell_686660: STANDIN GUESS(low); partial view of TESObjectCELL, only what the code uses is declared
// Package_686660: STANDIN GUESS(low); partial view of TESPackage, only what the code uses is declared
// shouldTalk, package: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_target, positionZ, currentProcess, IsSitting, IsNormal, boolFlags: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// parentCell, cellFlags, packageType: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Function674970, Function49c4d0, AllowsConversation, currentPackage, ProcessView_686660, kInterior_686660, kConversationBit_686660, kSitting_686660, kNormal_686660, kDialoguePackage_686660, kTalkArgument_686660, kMaxHeightGap_686660, a_arg, unk00, unk20, unk58, unk68, unkCC, unkD0, unk100, unk200: GUESS(low)
// ActorProcess, ActorProcess::IsGreetingPlayer: from skyrim/ai/ActorProcess_6f5120.h, labelled there
// Obj6f35b0, Obj6f35b0::Function6f35b0: from unmapped/support/Obj6f35b0.h, labelled there
// Differs_686660, a_left, a_right, sitState, unkC8, unkCA: GUESS(low); own names, by their use or place
#pragma once

#include "../../skyrim/ai/ActorProcess_6f5120.h"
#include "Obj6f35b0.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

constexpr std::uint8_t  kInterior_686660        = 0x1;      // cell flag
constexpr std::uint32_t kConversationBit_686660 = 13;       // bit of the actor flags

constexpr std::uint32_t kNormal_686660          = 0;        // guess: standing
constexpr std::uint32_t kSitting_686660         = 3;        // guess: sitting
constexpr std::uint8_t  kDialoguePackage_686660 = 28;       // package type
constexpr std::int32_t  kTalkArgument_686660    = 1;        // argument of Function674970
constexpr float         kMaxHeightGap_686660    = 90.0f;    // height difference that rules a talk out indoors

// Tells whether two small numbers differ, by their signed difference.
inline bool Differs_686660(std::uint32_t a_left, std::uint32_t a_right)
{
    return static_cast<std::int32_t>(a_left) - static_cast<std::int32_t>(a_right) != 0;
}

// What the code uses of a cell: its flags.
struct Cell_686660
{
    std::uint64_t unk00[8];   // 00
    std::uint8_t  cellFlags;  // 40
};

// What the code uses of a package: its type.
struct Package_686660
{
    bool Function49c4d0() const;  // Not reconstructed here; guess: tells whether the package is an interrupt package

    std::uint64_t unk00[4];     // 00
    std::uint32_t unk20;        // 20
    std::uint8_t  packageType;  // 24
};

// What the code uses of an actor process: the current package.
struct ProcessView_686660
{
    std::uint64_t   unk00[4];        // 00
    Package_686660* currentPackage;  // 20
};

// What the code uses of Actor.
struct Actor_686660
{
    // Tells whether the actor should talk to the target: it has a process, its conversation bit is set, it is not greeting the player, it
    // has a cell (indoors, close enough in height), a package, a passing sit state and package, and a timer that is not positive.
    bool ShouldTalkTo(Actor_686660* a_target);
    bool Function674970(std::int32_t a_arg);  // Not reconstructed here; guess: tells whether the action is blocked

    // Tells whether the sit state is the sitting value.
    bool IsSitting() const
    {
        return !Differs_686660(sitState, kSitting_686660);
    }
    // Tells whether the sit state is the normal value.
    bool IsNormal() const
    {
        return !Differs_686660(sitState, kNormal_686660);
    }
    // Tells whether the conversation bit is set.
    bool AllowsConversation() const
    {
        return (boolFlags >> kConversationBit_686660) & 1;
    }

    std::uint64_t unk00[11];       // 00
    std::uint32_t unk58;           // 58
    float         positionZ;       // 5C
    Cell_686660*  parentCell;      // 60
    std::uint64_t unk68[12];       // 68
    std::uint32_t unkC8 : 14;      // C8, bit 0
    std::uint32_t sitState : 4;    // C9, bit 6
    std::uint32_t unkCA : 14;      // CA, bit 2
    std::uint32_t unkCC;           // CC
    std::uint64_t unkD0[5];        // D0
    ActorProcess* currentProcess;  // F8
    std::uint64_t unk100[32];      // 100
    std::uint32_t unk200;          // 200
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor_686660, currentProcess) == 0xF8, "Actor_686660::currentProcess offset");
