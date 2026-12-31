// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::SetPerspective3D, GFxMovieRoot::heap, GFxMovieRoot::levels, GFxMovieRoot::levelCount, GFxMovieRoot::perspective3D, GMatrix3D, DisplayObjectBase, DisplayObjectBase::EnsureMatrix3D: CRASHLOGGER_PDB(59818@2026.10.24)
// LevelEntry, LevelEntry::unk00, LevelEntry::character, unk00 to unk30, unk50 to unkF8, unk108, GMatrix3D::Functiond02350, GMatrix3D::cells, unknown, tagInfo, matrixIn, stored, i: GUESS(low)
// GMemoryHeap, GMemoryHeap::Alloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include <cstddef>
#include <cstdint>

// A 4 by 4 float matrix stored row by row.
struct GMatrix3D
{
    // Called on freshly allocated storage before the matrix is used.
    void Functiond02350();

    float cells[16];
};

class DisplayObjectBase
{
public:
    void EnsureMatrix3D(void** unknown);
};

// One entry of the level table; the first word is not used here.
struct LevelEntry
{
    std::uint64_t unk00;
    DisplayObjectBase* character;
};

class GFxMovieRoot
{
public:
    void SetPerspective3D(GMatrix3D* matrixIn);

    std::uint64_t unk00[7];
    // 38
    GMemoryHeap* heap;
    // 40
    LevelEntry* levels;
    // 48
    std::uint64_t levelCount;
    std::uint64_t unk50[0x16];
    // 100
    GMatrix3D* perspective3D;
    // 108
    void* unk108;
};
static_assert(offsetof(GFxMovieRoot, unk108) == 0x108, "unk108 offset in GFxMovieRoot");
