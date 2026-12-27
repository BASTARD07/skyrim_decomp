// Source exposure: mixed (the pinned image listing; through ContainerArray.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1103160, PairArray1103160, RemoveRange, RefObject1103160, Pair1103160, first, second, count, unk14, a_pairs, a_index, a_count, kMinCount: GUESS(low) STANDIN; the merged HkpObj_1101bc0.h calls the function ProcessPairs_1101bc0
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24); hkReferencedObject::RemoveReference there
#pragma once

#include <cstdint>

#include "ContainerArray.h"

// Declared only: the pairs hold references on it.
class RefObject1103160
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Two shared objects and a number that decides whether the pair stays.
struct Pair1103160
{
    RefObject1103160* first;   // 00
    RefObject1103160* second;  // 08
    std::int32_t      count;   // 10
    std::int32_t      unk14;   // 14
};
static_assert(sizeof(Pair1103160) == 0x18, "Pair1103160 size");

class PairArray1103160 : public ContainerArray<Pair1103160>
{
public:
    // Takes out a run of pairs, the last one first; each time the last pair of the array moves into the free place.
    // guess: the image has the step once, but starts it at an aligned address, as the compiler does for the body of a loop.
    void RemoveRange(std::int32_t a_index, std::int32_t a_count)
    {
        for (std::int32_t i = a_count - 1; i >= 0; i--) {
            RemoveAt(a_index + i);
        }
    }
};

void Function1103160(PairArray1103160& a_pairs);  // compared: 0x1103160
