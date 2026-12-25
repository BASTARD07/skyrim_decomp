// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing, except TESFile::operator new, which follows a solved unit; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESFile::operator new has the body of DualCastForm::operator new in skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h (CC0-1.0); the included header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_f4.cpp:208 resembles TESFile::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// TESFile, TESFile::file, a_cacheSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESFile::SetChecked, TESDataHandler, TESDataHandler::FindModByFileName_14016D1B0, a_fileName: CRASHLOGGER_PDB(59818@2026.10.24)
// g_dataHandler219ded8: GUESS(low); named as in bsmain/TES_1a2520.h
// TESFile::TESFile, TESFile::Function1cc730, a_directory, a_unk4, a_unk5, a_size, a_checked, unk000, unk040, Owner15999d0, text454, Function15999d0, g_pathFormat17f6430, kDefaultCacheSize, index, name, loaded, directory, opened: GUESS(low)
#pragma once

#include "BGSSaveLoadManager.h"

// A plugin file. Partial view.
class TESFile
{
public:
    TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_unk4, void* a_unk5);  // callee at 0x1c9b20

    // Allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function1cc730();  // callee at 0x1cc730
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0

    std::uint8_t unk000[0x38];   // 000
    void*        file;           // 038
    std::uint8_t unk040[0x488];  // 040
};
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");

// Partial view: only the function called is declared.
class TESDataHandler
{
public:
    TESFile* FindModByFileName_14016D1B0(const char* a_fileName) const;  // callee at 0x1bd730
};
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// A game-wide object whose class is not identified. Partial view.
struct Owner15999d0
{
    std::uint8_t unk000[0x454];  // 000
    char         text454[1];     // 454, the real length is not known
};
Owner15999d0* Function15999d0();  // callee at 0x15999d0

// guess: the pattern of a folder path with one text field.
extern const char g_pathFormat17f6430[];  // rva: 0x17f6430
