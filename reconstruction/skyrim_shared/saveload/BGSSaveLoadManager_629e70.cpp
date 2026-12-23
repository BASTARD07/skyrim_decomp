// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names and body, through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except AddEmptyEntry, which follows BSTArray::Add in reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor in the included header follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Other names are labelled in the headers.
// kNoEntry, AddEmptyEntry, a_entries, index, entry: GUESS(low)
// 0x629e70 BGSSaveLoadManager::Function629e70
// Adapted bodies: AddEmptyEntry from BSTArray::Add, fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
#include "BGSSaveLoadManager_629e70.h"

namespace
{
    constexpr std::uint32_t kNoEntry = 0xFFFFFFFF;

    // Appends an empty entry and returns its position, or kNoEntry when there is no room.
    inline std::uint32_t AddEmptyEntry(BSTArray<BGSSaveLoadManager::SaveEntry, BSTArrayHeapAllocator>& a_entries)
    {
        const std::uint32_t index = a_entries.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_entries),
            a_entries.QAllocSize(), sizeof(BGSSaveLoadManager::SaveEntry));
        if (index != kNoEntry) {
            new (static_cast<BGSSaveLoadManager::SaveEntry*>(a_entries.QBuffer()) + index) BGSSaveLoadManager::SaveEntry();
        }
        return index;
    }
}

// Finds the character's save entry; a character without one gets a new entry whose two counts start at one.
BGSSaveLoadManager::SaveEntry* BGSSaveLoadManager::Function629e70(const CharacterKey& a_character)
{
    std::uint32_t index = Function62a8b0(loadedEntries, a_character);
    if (index == kNoEntry) {
        index = AddEmptyEntry(loadedEntries);
        SaveEntry& entry = static_cast<SaveEntry*>(loadedEntries.QBuffer())[index];
        entry.character = a_character;
        entry.autoSaveCount = 1;
        entry.manualSaveCount = 1;
    }
    return &static_cast<SaveEntry*>(loadedEntries.QBuffer())[index];
}
