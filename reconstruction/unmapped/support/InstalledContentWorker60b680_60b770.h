// Source exposure: mixed (the pinned image listing; the executable's RTTI, CrashLogger PDB names, community declarations and sibling game-code names and bodies, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the file search, the visitor and the walk are copied from the merged InstalledContentWorker_60bb90.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declared again: the merged InstalledContentWorker60b680_60b680.h brings bscore/BSTArray.h, whose array has no constructor and leaves its elements alone; the list of names here needs both.
// WIN32_FIND_DATAA, fileAttributes, creationTime, lastAccessTime, lastWriteTime, fileSizeHi, fileSizeLo, reserved0, reserved1, fileName: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in InstalledContentWorker_60bb90.h
// FileSearch_60bb90, Next, ErrorCode, kNone, FileTime_60bb90, find, data, path, error, unk250, shortName, dwLow, dwHigh, kNormalFile, a_folder: GUESS(low); as in InstalledContentWorker_60bb90.h
// VisitResult, kContinue, ContentFileVisitor, VisitFiles, worker, a_visitor, g_dataFolderFormat18f46d8, g_pathFormat1905aa8, FormatText, a_buffer, a_size, a_format, a_path, a_done: GUESS(low); as in InstalledContentWorker_60bb90.h
// InstalledContentWorker60b680, ContentArray60ca70, DeleteItems60ca70, unk00, items08, array20, current38, array40, unk58: GUESS(low); as in InstalledContentWorker60b680_60b680.h
// InstalledContentWorker60b680::Function60b770, InstalledContentWorker60b680::Function60bd20, InstalledContentWorker60b680::ScanDataFolder, ContentNameCollector, names, Function60cd50, a_names, a_recurse: GUESS(low)
// g_joinFormat17f6b9c, g_text1905a90, g_text20b4760, g_contentFolder20b4ce8: GUESS(low)
// BSFixedString, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, FixedString260, StaticSingleton, Function60d660: from the included headers, labelled there
// Adapted bodies: FileSearch_60bb90's declaration, VisitFiles and ScanDataFolder from InstalledContentWorker_60bb90.h and .cpp; the array destructor and Clear of the included bscore/BSTArray_ce0980.h (credits there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:109 resembles BSTArray::DestroyItems (as the included bscore/BSTArray_ce0980.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (as the included bscore/BSTArray_ce0980.h says; not opened; nothing was adapted from it; CC0-1.0)
// Community source: BSTArray::~BSTArray resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (as the included bscore/BSTArray_ce0980.h says; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (as the included bscore/BSTArray_ce0980.h says; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bsscript/ConsoleFunctions_37fdb0.h"
#include "FreeFunction_60d660.h"

extern const char  g_dataFolderFormat18f46d8[];  // data at 0x18f46d8
extern const char  g_pathFormat1905aa8[];        // data at 0x1905aa8
extern const char  g_joinFormat17f6b9c[];  // data at 0x17f6b9c; two texts one after the other
extern const char  g_text1905a90[];        // data at 0x1905a90
extern const char* g_text20b4760;          // data at 0x20b4760
extern const char* g_contentFolder20b4ce8;    // data at 0x20b4ce8

int FormatText(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

class InstalledContentWorker60b680;

struct FileTime_60bb90
{
    std::uint32_t dwLow;   // 0
    std::uint32_t dwHigh;  // 4
};

struct WIN32_FIND_DATAA
{
    std::uint32_t   fileAttributes;  // 000
    FileTime_60bb90 creationTime;    // 004
    FileTime_60bb90 lastAccessTime;  // 00C
    FileTime_60bb90 lastWriteTime;   // 014
    std::uint32_t   fileSizeHi;      // 01C
    std::uint32_t   fileSizeLo;      // 020
    std::uint32_t   reserved0;       // 024
    std::uint32_t   reserved1;       // 028
    char            fileName[260];   // 02C
    char            shortName[14];   // 130
};
static_assert(sizeof(WIN32_FIND_DATAA) == 0x140, "WIN32_FIND_DATAA size");

// Walks through the files of a folder; the merged view of this class has no constructor and does not name the file.
class FileSearch_60bb90
{
public:
    // guess: only the number is known.
    enum ErrorCode : std::uint32_t
    {
        kNone = 0,
    };

    // The attributes of a plain file: normal, or to be archived.
    static constexpr std::uint32_t kNormalFile = 0x80 | 0x20;

    explicit FileSearch_60bb90(const char* a_folder);  // callee at 0xec0af0
    ~FileSearch_60bb90();                              // callee at 0xec0b30

    ErrorCode Next(bool& a_done);  // callee at 0xec0ce0

    void*            find;       // 000
    WIN32_FIND_DATAA data;       // 008
    char             path[260];  // 148
    ErrorCode        error;      // 24C
    std::uint32_t    unk250;     // 250; the constructor clears it
};
static_assert(offsetof(FileSearch_60bb90, error) == 0x24C, "FileSearch_60bb90::error offset");
static_assert(sizeof(FileSearch_60bb90) == 0x258, "FileSearch_60bb90 size");

// What a visitor wants next. guess: only the number is known.
enum VisitResult : std::int32_t
{
    kContinue = 1,
};

// Hands the files it is called for to the worker.
struct ContentFileVisitor
{
    VisitResult operator()(const char* a_path) const;  // callee at 0x60cfd0

    InstalledContentWorker60b680* worker;  // 00
};

// Calls a visitor with the path of every plain file of a folder, until the visitor stops; returns what it wanted last.
template <class F>
VisitResult VisitFiles(const char* a_folder, const F& a_visitor)
{
    VisitResult       result = kContinue;
    FileSearch_60bb90 search(a_folder);
    if (search.error == FileSearch_60bb90::kNone) {
        bool done = false;
        while (result == kContinue && !done && search.error == FileSearch_60bb90::kNone) {
            if (search.Next(done) == FileSearch_60bb90::kNone && !done && (search.data.fileAttributes & FileSearch_60bb90::kNormalFile) != 0) {
                char filePath[260];
                FormatText(filePath, sizeof(filePath), g_pathFormat1905aa8, a_folder, search.data.fileName);
                result = a_visitor(filePath);
            }
        }
    }
    return result;
}

// An array that owns the objects it points at.
class ContentArray60ca70 : public BSTArray<void*>
{
public:
    void DeleteItems60ca70();  // callee at 0x60ca70, declared only
};

// Puts the names that a walk through a folder finds into an array.
struct ContentNameCollector
{
    BSTArray<BSFixedString>* names;  // 00
};

void Function60cd50(const char* a_path, const ContentNameCollector& a_visitor, bool a_recurse);  // callee at 0x60cd50

class InstalledContentWorker60b680
{
public:
    void Function60b770();  // compared: 0x60b770
    void Function60bd20(BSTArray<BSFixedString>& a_names);  // callee at 0x60bd20

    // Goes through the files of the game's data folder; the body of the merged ScanDataFolder at 0x60bb90.
    void ScanDataFolder()
    {
        FixedString260 folder;
        folder.Format(g_dataFolderFormat18f46d8, StaticSingleton::Op15999d0()->text454);
        VisitFiles(folder.c_str(), ContentFileVisitor{ this });
    }

    std::uint64_t      unk00;      // 00
    ContentArray60ca70 items08;    // 08
    BSTArray<void*>    array20;    // 20
    std::int64_t       current38;  // 38
    BSTArray<void*>    array40;    // 40
    std::uint64_t      unk58;      // 58
};
static_assert(offsetof(InstalledContentWorker60b680, array20) == 0x20, "array20 offset");
static_assert(offsetof(InstalledContentWorker60b680, current38) == 0x38, "current38 offset");
static_assert(offsetof(InstalledContentWorker60b680, array40) == 0x40, "array40 offset");
static_assert(sizeof(InstalledContentWorker60b680) == 0x60, "InstalledContentWorker60b680 size");
