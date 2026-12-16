// Source exposure: mixed (CrashLogger PDB names and layout; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController, hkpCharacterContext, hkpCharacterStateType: CRASHLOGGER_PDB(59818@2026.10.24)
// kTotal: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140DC08E0: CRASHLOGGER_PDB(59818@2026.10.24); standalone free-function spelling of the member name
#pragma once

#include <cstdint>
#include <cstddef>

enum class hkpCharacterStateType : std::int32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2,
    kClimbing = 3,
    kFlying = 4,
    kSwimming = 5,
    kUserState1 = 6,
    kUserState2 = 7,
    kUserState3 = 8,
    kUserState4 = 9,
    kUserState5 = 10,
    kTotal = 11,
};

struct hkpCharacterContext
{
    std::uint8_t unknown00[0x20];
    hkpCharacterStateType currentState;  // 20
    std::uint8_t unknown24[0x14];
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext layout");

class bhkCharacterController
{
public:
    std::uint8_t unknown00[0x1e0];
    hkpCharacterContext context;  // 1e0
    std::uint32_t flags;          // 218
    hkpCharacterStateType wantState;  // 21c
};
static_assert(offsetof(bhkCharacterController, context) == 0x1e0, "context offset");
static_assert(offsetof(bhkCharacterController, wantState) == 0x21c, "wantState offset");

void sub_140DC08E0(bhkCharacterController* a_controller);  // compared: 0x1065f00
