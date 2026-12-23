// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: Resize and the construct and destroy loops are adapted from CommonLibSSE-NG array templates; the rest is original, from the pinned image listing; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner, guessed: the function uses `this` only as a growable array, so the file's class name is not evidence of the owner.
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// RunArray::ConstructArray, RunArray::DestructArray: GUESS(low); the names and loops follow GConstructorMov in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// GFxEditTextCharacter, RunArray, RunArray::Resize, RunArray::Reserve, Run, RunData, RunData::~RunData, RunStyle, position, length, data, held, low, high, items, count, capacity, owner, wanted, before, at, remaining, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GRefCountNTSImpl.h"

class RunStyle : public GRefCountNTSImpl
{
};

// Holder named after the unit's file only; nesting the compared type under it is a guess, and the
// function uses only the array.
class GFxEditTextCharacter
{
public:
    // What a run carries: a held style and two plain words.
    struct RunData
    {
        // Starts with no style.
        RunData() : held(nullptr), low(0), high(0) {}
        // Gives the style up.
        ~RunData()
        {
            if (held) {
                held->Release();
            }
        }

        // 00
        RunStyle* held;
        // 08
        std::uint32_t low;
        // 0C
        std::uint32_t high;
    };

    // One run of text and its data; guess: the same record as WideTextRange in the 0xd911e0 unit.
    struct Run
    {
        // Starts empty.
        Run() : position(0), length(0), data() {}

        // 00
        std::uint64_t position;
        // 08
        std::uint64_t length;
        // 10
        RunData data;
    };
    static_assert(0x20 == sizeof(Run), "entry stride in the listing");

    // A growable array of runs.
    struct RunArray
    {
        // Sets the entry count; storage grows by a quarter and shrinks below half use.
        void Resize(std::size_t wanted);

        void Reserve(const void* owner, std::size_t wanted);

        // Constructs the runs from the first to the last.
        static void ConstructArray(Run* at, std::size_t remaining)
        {
            for (std::size_t index = 0; index < remaining; ++index, ++at) {
                ::new (at) Run();
            }
        }

        // Destroys the runs from the last to the first.
        static void DestructArray(Run* at, std::size_t remaining)
        {
            at += remaining - 1;
            for (std::size_t index = 0; index < remaining; ++index, --at) {
                at->~Run();
            }
        }

        // 00
        Run* items;
        // 08
        std::size_t count;
        // 10
        std::size_t capacity;
    };
};
