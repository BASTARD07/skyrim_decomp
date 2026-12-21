// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1407237B0, Function6a4a10, TaskQueueInterface, Function668780, g_taskQueue: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

class TaskQueueInterface
{
public:
    void Function668780(Actor* a_actor, std::uint8_t a_flag);  // external: 0x668780
};

extern TaskQueueInterface* g_taskQueue;  // external: 0x3242650

bool IsTaskPoolRequired();  // external: 0x6e49e0

class Actor
{
public:
    void sub_1407237B0(std::uint8_t a_flag);   // compared: 0x7cf670
    void Function6a4a10(std::uint8_t a_flag);  // external: 0x6a4a10
};
