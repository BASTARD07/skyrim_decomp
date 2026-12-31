// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation momusdigital/f4_decomp@ac7151ed, directly and through the included headers; CrashLogger names through FreeFunction_1191120.h).
// Code origin: adapted from the sibling and project units named in the .cpp
// SPDX-License-Identifier: CC0-1.0
// a_index, a_blocks, a_shift, a_alignMask, a_node, a_root, bytes, start, aligned, gap, node, best, used, index: GUESS(low)
// AlignmentIsOk: GUESS(low); as in thirdparty/scaleform/FreeFunction_1191120.h
// FindAligned: CRASHLOGGER_PDB(59818@2026.10.24); as in thirdparty/scaleform/FreeFunction_1191120.h
// ListBin_1191880, Mask, Roots, Pull, PullBest: from thirdparty/scaleform/FreeBin_1191880.h, labelled there
// BinLNode_1192510, pNext, FreeBin_1192510, GetSize, BinSize: from thirdparty/scaleform/FreeBin_1192510.h, labelled there
// Scaleform::LowerBit: from bsscaleform/FreeFunction_11911c0.h, labelled there
#pragma once

#include <cstddef>

#include "../../bsscaleform/FreeFunction_11911c0.h"
#include "FreeBin_1191880.h"

// compared: 0x1191dd0 ListBin_1191880::PullBest, declared in FreeBin_1191880.h
