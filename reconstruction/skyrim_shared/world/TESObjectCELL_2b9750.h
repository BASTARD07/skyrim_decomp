// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: original declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_d_f2.cpp:302 resembles SquaredDistance (found by the origin check; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, TaskQueueInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiTexture::QLoadLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// SetJobTaskEvent: CRASHLOGGER_PDB(59818@2026.10.24); there with an address as its suffix
// MoveItems: SYMBOLS(tesv-2013-map); the array is named by the place of its size
// g_taskQueue3242650, TaskQueueInterface::Function667a50, TaskQueueInterface::Function6676f0, Function2d55d0, GetChild, HasFlagBit, kUpdateFlags, kFunction2d55d0Bit, kFunction667a50Bit, kUnfadedChild: GUESS(low); the names of the merged TESObjectCELL_2b9e10.h
// g_player3230778: GUESS(low); the name of several merged units
// RemoveUnordered, SquaredDistance, kLoadEvent, g_flickeringLightDistance207ba88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiNode_2b9750.h"
#include "TESObjectCELL_2d94b0.h"

// The child of a cell's root that holds the objects which do not fade.
constexpr std::uint16_t kUnfadedChild = 4;

// The child at an index, or null.
inline NiAVObject* GetChild(const NiNode* a_node, std::uint16_t a_index)
{
    if (a_index < a_node->children._size) {
        return a_node->children._data[a_index].get();
    }
    return nullptr;
}

// The flags of an update: the ones it starts with, and the bits by which the updated objects ask for more work afterwards.
constexpr std::uint32_t kUpdateFlags = 1u << 1;
constexpr std::uint32_t kFunction2d55d0Bit = 8;
constexpr std::uint32_t kFunction667a50Bit = 9;

inline bool HasFlagBit(const NiUpdateData& a_data, std::uint32_t a_bit) { return ((a_data.flags >> a_bit) & 1) != 0; }

class PlayerCharacter : public TESObjectREFR
{
};

class TaskQueueInterface
{
public:
    void Function667a50(NiAVObject* a_object);               // callee at 0x667a50; guess: queues a task for the object
    void Function6676f0(NiAVObject* a_object, bool a_flag);  // callee at 0x6676f0; guess: queues another one
};

class NiTexture
{
public:
    static std::uint32_t QLoadLevel();  // callee at 0xec1e40
};

// The job event that an interior raises while the textures load at their first level.
constexpr std::uint32_t kLoadEvent = 13;

void SetJobTaskEvent(std::uint32_t a_event);  // callee at 0xec1d30
void Function2d55d0(NiAVObject* a_object);    // callee at 0x2d55d0; guess: adds the object to a list, under a lock

// Moves items inside an array's storage.
void MoveItems(std::uint32_t* a_size, void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

// Takes an item out of an array and puts the last one in its place. Only for items that need no destructor.
template <class T>
void RemoveUnordered(BSTArray<T>& a_array, std::uint32_t a_index)
{
    const std::uint32_t after = a_array.size - a_index - 1;
    const std::uint32_t moved = after < 1 ? after : 1;
    MoveItems(&a_array.size, a_array.QItems(), a_index, a_array.size - moved, moved, sizeof(T));
    --a_array.size;
}

inline float SquaredDistance(const NiPoint3& a_left, const NiPoint3& a_right)
{
    const float x = a_left.x - a_right.x;
    const float y = a_left.y - a_right.y;
    const float z = a_left.z - a_right.z;
    return x * x + y * y + z * z;
}

extern PlayerCharacter*    g_player3230778;                   // data at 0x3230778
extern TaskQueueInterface* g_taskQueue3242650;                // data at 0x3242650
extern float               g_flickeringLightDistance207ba88;  // data at 0x207ba88
