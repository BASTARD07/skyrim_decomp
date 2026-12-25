// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing, except TESFile::operator new, which follows a solved unit; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESFile::operator new has the body of DualCastForm::operator new in skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h (CC0-1.0); the included header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_f4.cpp:208 resembles TESFile::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// TESFile, TESFile::file, TESFile::fileName, a_cacheSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); what follows the path is not split up
// lastError, threadSafeParent, threadSafeFileMap, unk018, unk020, unk028, unk029, lockedFile, formUserDataBitArray, formVersionBitArray, formIDBitArray, path, buffer, bufferAllocSize, BSFile, TESBitArrayFile: CRASHLOGGER_PDB(59818@2026.10.24)
// Single_15999d0, StaticSingleton, StaticSingleton::Op15999d0, text454: STANDIN GUESS(low); as in the solved units leaves/StaticSingleton.h and bsscript/ConsoleFunctions_37fdb0.h
// callback: GUESS(low); as in the solved unit unmapped/support/InputListener_60fc00.h
// TESFile::SetChecked, TESDataHandler, TESDataHandler::FindModByFileName_14016D1B0, a_fileName: CRASHLOGGER_PDB(59818@2026.10.24)
// g_dataHandler219ded8: GUESS(low); named as in bsmain/TES_1a2520.h
// TESFile::TESFile, TESFile::Function1cc730, a_directory, a_unk4, a_unk5, a_size, a_checked, unk000, unk26C, unk458, g_pathFormat17f6430, kDefaultCacheSize, index, name, loaded, directory, opened: GUESS(low)
#pragma once

#include "BGSSaveLoadManager.h"

class BSFile;
class TESBitArrayFile;

// A plugin file.
class TESFile
{
public:
    TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_unk4, void* a_unk5);  // callee at 0x1c9b20

    // Allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function1cc730();  // callee at 0x1cc730
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0

    std::uint32_t    lastError;             // 000
    TESFile*         threadSafeParent;      // 008
    void*            threadSafeFileMap;     // 010
    std::uint64_t    unk018;                // 018
    std::uint64_t    unk020;                // 020
    std::uint8_t     unk028;                // 028
    bool             unk029;                // 029
    BSFile*          lockedFile;            // 030
    BSFile*          file;                  // 038; null when the file could not be opened
    TESBitArrayFile* formUserDataBitArray;  // 040
    TESBitArrayFile* formVersionBitArray;   // 048
    TESBitArrayFile* formIDBitArray;        // 050
    char             fileName[260];         // 058
    char             path[260];             // 15C
    std::uint8_t*    buffer;                // 260
    std::uint32_t    bufferAllocSize;       // 268
    std::uint32_t    unk26C[0x97];          // 26C; the state of the reader and the header data
};
static_assert(offsetof(TESFile, file) == 0x38, "TESFile::file offset");
static_assert(offsetof(TESFile, bufferAllocSize) == 0x268, "TESFile::bufferAllocSize offset");
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");

// Partial view: only the function called is declared.
class TESDataHandler
{
public:
    TESFile* FindModByFileName_14016D1B0(const char* a_fileName) const;  // callee at 0x1bd730
};
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// The one object of a class that is not identified. Other solved units read the folder of the mod files from it, keep a
// callback in it and register add-on content with it. What precedes the folder is not known. Partial view.
struct Single_15999d0
{
    std::uint32_t unk000[0x115];  // 000
    char          text454[4];     // 454; guess: the folder of the mod files. Only its start is declared, its length is not known
    std::uint32_t unk458[0x96];   // 458
    void (*callback)();           // 6B0
};
static_assert(offsetof(Single_15999d0, text454) == 0x454, "Single_15999d0::text454 offset");
static_assert(offsetof(Single_15999d0, callback) == 0x6B0, "Single_15999d0::callback offset");

// The accessor of that object.
struct StaticSingleton
{
    static Single_15999d0* Op15999d0();  // callee at 0x15999d0
};

// guess: the pattern of a folder path with one text field.
extern const char g_pathFormat17f6430[];  // rva: 0x17f6430
