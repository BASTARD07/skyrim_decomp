// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names from the sibling).
// Code origin: adapted from the sibling body named below, checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/ModelLoader.cpp:244
// ModelLoader, ModelLoader::BuildNIFFileList: SIBLING(fo4-private@1b765c70, author-permission)
// FileFinder: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// FileFinder::BuildFileList, FileFinder::HARDDRIVE: SIBLING(fo4-private@1b765c70, author-permission) GUESS(medium); named as in the sibling caller
// BSSimpleList: GUESS(low); stand-in, only used by pointer
// g_meshesFolder, g_nifPattern, a_baseFilename, searchName, result, a_searchName, a_source, a_fileList, kPathSeparator: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// The texts of the image: the folder the search starts in and the file pattern appended to it.
extern const char g_meshesFolder[];
extern const char g_nifPattern[];
// The character between folder names, the backslash.
constexpr char kPathSeparator = 0x5C;

template <class T>
class BSSimpleList;

class FileFinder
{
public:
    enum
    {
        HARDDRIVE = 1
    };

    static BSSimpleList<const char*>* BuildFileList(const char* a_searchName, const char* a_baseFilename, unsigned int a_source, BSSimpleList<const char*>* a_fileList);
};

class ModelLoader
{
public:
    BSSimpleList<const char*>* BuildNIFFileList(const char* a_baseFilename);
};
