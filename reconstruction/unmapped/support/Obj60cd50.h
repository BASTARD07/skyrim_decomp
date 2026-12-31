// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj60cd50, Function60cd50, Paths60cd50, members and parameters, string symbols: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSFixedString: from bscore/BSFixedString.h, labelled there
// FileSearch_ec0ce0: GUESS(low); via FileSearch_ec0ce0.h
// BSTArrayBase::AddUninitialized, QAllocSize: from bscore/BSTArray_ce0a20.h, labelled there
// FormatPath60cd50: GUESS(low) STANDIN
#pragma once
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0a20.h"
#include "FileSearch_ec0ce0.h"
#include <cstring>

// C linkage inferred from the variadic CRT wrapper in bscore/Unlock118990.cpp
// and the absence of an unwind state for its call in the file branch.
extern "C" int FormatPath60cd50(char* dest, std::size_t size, const char* format, ...);  // callee at 0x118990

extern const char current60cd50[], parent60cd50[], format60cd50[], extension60cd50[];

struct Paths60cd50
{
    BSTArray<BSFixedString, BSTArrayHeapAllocator>* paths;

    void Append(const char* path)
    {
        auto& list = *paths;
        const auto index = list.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&list), list.QAllocSize(), sizeof(BSFixedString));
        if (index != BSTArrayBase::kNoIndex) {
            new (&list[index]) BSFixedString(path);
        }
    }
};

struct Obj60cd50
{
    static int Function60cd50(const char* root, Paths60cd50& output, bool recurse);
};
