// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community member names; Fallout 3 sibling resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (resembles TestBit, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxASCharacter, GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::unk0B0, GFxASCharacter::unk0B8, GFxMovieRoot::unk25E4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::Functiond36b90, GFxASCharacter::Functiond36b00, GFxASCharacter::flags, GFxMovieRoot::Functiond4ff00, GFxMovieRoot::unk2B60, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxASCharacter_d36b00.h"

// Reports whether a bit of a flag word is set, taking the word by value.
inline bool TestBit(std::uint32_t flagWord, std::uint32_t bit)
{
    return ((flagWord >> bit) & 1) != 0;
}
