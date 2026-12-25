// Source exposure: mixed (names and declarations of the sibling decompilation; declarations of bscore/BSFixedString.h and bssystem/LocationTree_ed13b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LooseFileLocation_ed47f0::RenameFile.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_4_o2.cpp:69
// 0xed47f0 LooseFileLocation_ed47f0::RenameFile
// LooseFileLocation_ed47f0, RenameFile, SystemFile_ed47f0, ErrorCode_ed47f0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names chosen here, after the file named above
// ConvertSeparators_ed47f0, PathSeparator_ed79c0, prefix: GUESS(low); main has 0xed79c0 as a member that ignores its object; no object is passed here
// kNone_ed47f0, kNotExist_ed47f0, kInvalidPath_ed47f0, kFileError_ed47f0, a_source, a_destination, a_overwrite, a_path, sourcePath, destinationPath, from, to, character: GUESS(low)
// BSFixedString, value, BSResource, Location: from bscore/BSFixedString.h and bssystem/LocationTree_ed13b0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString.h"
#include "../../bssystem/LocationTree_ed13b0.h"

std::uint32_t PathSeparator_ed79c0();

// The file system call that renames; its result is the system's error number.
struct SystemFile_ed47f0
{
    static std::int32_t RenameFile(const char* a_source, const char* a_destination, bool a_overwrite);  // 0xec02b0
};

enum ErrorCode_ed47f0
{
    kNone_ed47f0 = 0,
    kNotExist_ed47f0 = 1,
    kInvalidPath_ed47f0 = 2,
    kFileError_ed47f0 = 3
};

// Replaces every slash and backslash, in place, with what 0xed79c0 returns; that it is the engine's path separator is a guess.
inline void ConvertSeparators_ed47f0(char* a_path)
{
    const char* from = a_path;
    char* to = a_path;
    int character;
    while ((character = *from++) != 0) {
        if (character == 0x2F || character == 0x5C) {
            *to++ = static_cast<char>(PathSeparator_ed79c0());
        } else {
            *to++ = static_cast<char>(character);
        }
    }
}

class LooseFileLocation_ed47f0 : public BSResource::Location
{
public:
    ErrorCode_ed47f0 RenameFile(const char* a_source, const char* a_destination);

    BSFixedString prefix;  // 10
};
static_assert(offsetof(LooseFileLocation_ed47f0, prefix) == 0x10, "prefix offset");
