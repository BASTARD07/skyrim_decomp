// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cc6c0 TESFile::SetCompileIndex
// Adapted bodies: none
#include "TESFile_1cc6c0.h"

// Store the compile index both separately and in the high byte of the flags.
void TESFile::SetCompileIndex(std::uint8_t a_compileIndex)
{
    flags = (flags & 0xFFFFFF) | (static_cast<std::uint32_t>(a_compileIndex) << 24);
    compileIndex = a_compileIndex;
}
