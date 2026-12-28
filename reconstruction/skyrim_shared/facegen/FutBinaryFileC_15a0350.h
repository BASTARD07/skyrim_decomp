// Source exposure: mixed (sibling decompilation code; the sources named in FutBinaryFileC_15a0260.h; the pinned image listing).
// Code origin: written from the pinned image listing; the function it belongs to is adapted, see the .cpp.
// SPDX-License-Identifier: CC0-1.0
// kUpdateMode, kFirstVersion, mark, comparable: GUESS(low)
// FutBinaryFileC, OpenForUpdate, a_path, kVersionDigit: from FutBinaryFileC_15a0260.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292e150.cpp:1 (CC0-1.0)
// The included header declares the class with FutBinaryFileC::OpenForUpdate, compared: 0x15a0350
#pragma once

#include "FutBinaryFileC_15a0260.h"

// The mode the file is opened with: reading and writing, the file must exist.
extern const char kUpdateMode[];

// The version digit that the mark gets when a file is opened for an update.
constexpr char kFirstVersion = '0';
