// Source exposure: mixed (community declarations; sibling decompilation code; the pinned image listing; the included bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape.
// 0x8706b0 ThreadList8706b0::SaveGame
// BSTArray, operator[], _size: from bscore/BSTArray_301750.h, labelled there
// BGSSaveGameBuffer, SaveDataEndian, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size is a parameter of its own here
// WriteCount639cd0, unk00, CombatBehaviorThread, Function8732f0, a_thread, ThreadList8706b0, ThreadList8706b0::SaveGame, threads, unk18, a_elemSize, a_flags, a_count, a_array, a_buf, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_301750.h"

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void WriteCount639cd0(std::uint32_t a_count);                                                                    // callee at 0x639cd0

    std::uint8_t unk00[0x18];  // 00
};

class CombatBehaviorThread;

// Presumably writes a behaviour thread to the save.
void Function8732f0(BGSSaveGameBuffer* a_buf, CombatBehaviorThread* a_thread);  // callee at 0x8732f0

// A record of the saved game that holds a list of behaviour threads; its class is not known.
class ThreadList8706b0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x8706b0

    BSTArray<CombatBehaviorThread*> threads;  // 00
    float                           unk18;    // 18
};

// The size of an array reached through a pointer that may be null.
template <class T>
inline std::uint32_t GetArraySize(const T* a_array, const std::uint32_t& a_size)
{
    // NOTE: original tests the pointer to the array, although the one call passes a member.
    return a_array ? a_size : 0;
}
