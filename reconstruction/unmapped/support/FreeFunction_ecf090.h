// Source exposure: mixed (this project's unit for 0x4f13f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PathId_ecf090, ExtensionIndex_ecf090, ExtensionTable_ecf090, ArchiveSearch_ecf090: GUESS(low) STANDIN
// a_path, file, extension, folder, g_extensionTable331b540, FindIndex_ed2250, a_table, a_extension, a_index, LookUp_ecd6d0, a_id, a_entry, Find, unk00, static_assert, t_lastIndex, t_lastExtension, FindFile_ecf090, GetIndex, found, id, index, search: GUESS(low)
#pragma once

#include <cstdint>

// The hashes of a path: the file name, its extension and the folder.
struct PathId_ecf090
{
    explicit PathId_ecf090(const char* a_path);  // callee at 0xed3e80

    std::uint32_t file;       // 00
    std::uint32_t extension;  // 04
    std::uint32_t folder;     // 08
};

// guess: looks files with one extension up.
struct ExtensionIndex_ecf090;

struct ExtensionTable_ecf090;

extern ExtensionTable_ecf090* g_extensionTable331b540;  // rva: 0x331b540

bool FindIndex_ed2250(ExtensionTable_ecf090* a_table, std::uint32_t a_extension, ExtensionIndex_ecf090** a_index);  // callee at 0xed2250
int  LookUp_ecd6d0(ExtensionIndex_ecf090* a_index, const PathId_ecf090& a_id, void* a_entry);                      // callee at 0xecd6d0; zero when the file is there

// guess: looks for a file in every archive.
class ArchiveSearch_ecf090
{
public:
    ArchiveSearch_ecf090();   // callee at 0xec7e70
    ~ArchiveSearch_ecf090();  // callee at 0xec7ee0

    void Find(const PathId_ecf090& a_id, void* a_entry);  // callee at 0xec83d0

    std::uint64_t unk00[23];  // 00
};
static_assert(sizeof(ArchiveSearch_ecf090) == 0xB8, "guess: the room that the compared function leaves for it");

// The index that a thread used last, and its extension.
extern __declspec(thread) ExtensionIndex_ecf090* t_lastIndex;
extern __declspec(thread) std::uint32_t          t_lastExtension;

bool FindFile_ecf090(const char* a_path, void* a_entry);  // compared: 0xecf090
