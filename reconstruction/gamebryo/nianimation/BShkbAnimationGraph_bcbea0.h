// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// BShkbAnimationGraph, BShkbAnimationGraph::KillNonTransControllers: CRASHLOGGER_PDB(59818@2026.10.24)
// Controller, FreeControllerArray, unk00, controllers, ControllerArray, unk08, size, Clear: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Controller
{
public:
    virtual ~Controller();  // 00
};

struct ControllerArray;
void FreeControllerArray(ControllerArray* a_array);

struct ControllerArray
{
    Controller** data;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;  // 10

    // Frees the storage and zeroes the size when storage exists.
    void Clear()
    {
        if (data) {
            FreeControllerArray(this);
            size = 0;
        }
    }
};
static_assert(offsetof(ControllerArray, size) == 0x10, "size offset");

class BShkbAnimationGraph
{
public:
    // Deletes every controller, frees the array and resets the count.
    void KillNonTransControllers();  // compared: 0xbcbea0

    std::uint8_t unk00[0x178];  // 00
    ControllerArray controllers;  // 178
};
static_assert(offsetof(BShkbAnimationGraph, controllers) == 0x178, "controllers offset");
