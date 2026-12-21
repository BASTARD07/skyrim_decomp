// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LockpickingMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// LockpickingMenu::sub_140898020, LockNode_94f2e0, AnimSequence_94f2e0, AnimSequence_94f2e0::Activate, LockpickingMenu::unk00, LockpickingMenu::pickNode, LockpickingMenu::unk90, LockpickingMenu::lockSequence, LockpickingMenu::lockAnimState, LockpickingMenu::unkCC, LockpickingMenu::pickSequence, LockpickingMenu::pickAnimState, LockpickingMenu::unkDC, LockpickingMenu::animPlaying, a_priority, a_startOver, a_weight, a_easeInTime, a_timeSyncSeq, a_transition, a_node, a_sequence: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LockNode_94f2e0;

class AnimSequence_94f2e0
{
public:
    void Activate(
        std::uint32_t        a_priority,
        bool                 a_startOver,
        float                a_weight,
        float                a_easeInTime,
        AnimSequence_94f2e0* a_timeSyncSeq,
        bool                 a_transition);  // 0xf57d50
};

class LockpickingMenu
{
public:
    void sub_140898020(LockNode_94f2e0* a_node, AnimSequence_94f2e0* a_sequence);  // 0x94f2e0

    std::uint8_t         unk00[0x88];    // 000
    LockNode_94f2e0*     pickNode;       // 088
    std::uint8_t         unk90[0x30];    // 090
    AnimSequence_94f2e0* lockSequence;   // 0C0
    std::uint32_t        lockAnimState;  // 0C8
    std::uint32_t        unkCC;          // 0CC
    AnimSequence_94f2e0* pickSequence;   // 0D0
    std::uint32_t        pickAnimState;  // 0D8
    std::uint8_t         unkDC[0x41];    // 0DC
    bool                 animPlaying;    // 11D
};
static_assert(offsetof(LockpickingMenu, pickNode) == 0x88, "LockpickingMenu::pickNode offset");
static_assert(offsetof(LockpickingMenu, lockSequence) == 0xC0, "LockpickingMenu::lockSequence offset");
static_assert(offsetof(LockpickingMenu, lockAnimState) == 0xC8, "LockpickingMenu::lockAnimState offset");
static_assert(offsetof(LockpickingMenu, pickSequence) == 0xD0, "LockpickingMenu::pickSequence offset");
static_assert(offsetof(LockpickingMenu, pickAnimState) == 0xD8, "LockpickingMenu::pickAnimState offset");
static_assert(offsetof(LockpickingMenu, animPlaying) == 0x11D, "LockpickingMenu::animPlaying offset");
