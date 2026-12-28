// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// ScatterTableTraits_63c160, ResourceName_63c160, FileHash_63c160: GUESS(low); stand-ins, the original types are not known
// file, extension, directory, FileKey: GUESS(low); as in the ID of the merged bssystem/EntryDBBase_20bd20.h, which is compared in the same way
// BSTScatterTable, ConditionalSetAt, ScatterTableEntry, ScatterTableHeapStorage, KeyType, ValueType, EntryType, HashPolicy, StorageType, ReplaceValueFunctor: from bscore/BSTScatterTable.h, labelled there
// Adapted bodies: the copy and the comparison of ResourceName_63c160 follow the ID of the merged bssystem/EntryDBBase_20bd20.h.
// Generate, arOther, arHash, arKey: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The name of a resource file, as three hashes.
struct ResourceName_63c160
{
    // Copies one field after the other.
    ResourceName_63c160(const ResourceName_63c160& arOther) : file(arOther.file), extension(arOther.extension), directory(arOther.directory)
    {
    }

    // The two hashes of the file itself in one number.
    std::uint64_t FileKey() const
    {
        return (static_cast<std::uint64_t>(extension) << 32) | file;
    }

    bool operator==(const ResourceName_63c160& arOther) const
    {
        return directory == arOther.directory && FileKey() == arOther.FileKey();
    }

    std::uint32_t file;       // 00
    std::uint32_t extension;  // 04
    std::uint32_t directory;  // 08
};
static_assert(sizeof(ResourceName_63c160) == 0xC, "ResourceName_63c160 size");

// Hash policy: the first of the three hashes.
struct FileHash_63c160
{
    // Takes the first hash as it is.
    static void Generate(std::uint32_t& arHash, const ResourceName_63c160& arKey)
    {
        arHash = arKey.file;
    }
};

// The table of 0x63c160: a number for each file. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_63c160
{
    typedef ResourceName_63c160 KeyType;
    typedef std::uint32_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef FileHash_63c160 HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
