// Source exposure: mixed (the pinned image listing; bscore/BSFixedString.h, bscore/BSTArray_ce0a20.h and skyrim_shared/saveload/BGSSaveLoadGame_619670.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lists, pooled texts and file collections come from the headers included below.
// SPDX-License-Identifier: CC0-1.0
// Objecta69f30: GUESS(low); as in skyrim_shared/saveload/Objecta69f30_a67fa0.h
// Objecta69f30::Functiona69c40, NameLista69c40, NameLista69c40::Clear, NameLista69c40::Add, SameText, GetFile, GetSmallFile, CollectNames, g_text1908280, a_text, a_array, a_left, a_right, a_files, a_index, a_handler, a_names, a_saved, a_name, loaded, file, i, count, items, size, index, names, handler: GUESS(low)
// g_dataHandler219ded8: GUESS(low); as in skyrim_shared/forms/TESDataHandler_1b6290.h
// Function159a260: GUESS(low); as in unmapped/support/FreeFunction_159a0a0.h
// StrCompare15a990c: GUESS(low); as in unmapped/support/Owner593320_593320.h
// FreeBlock: GUESS(low); bscore/BSTArray.h declares the same callee as the member BSTArrayHeapAllocator::Free
// TESDataHandler, TESFile, compiledFileCollection, fileName: from skyrim_shared/saveload/BGSSaveLoadGame_619670.h, labelled there
// SavedFileArray, TESFileCollection, Get, files, smallFiles: from skyrim_shared/saveload/BGSSaveLoadGame_618000.h, labelled there
// BSTArray, BSTArrayHeapAllocator, AddUninitialized, Functor, QAllocSize, QItems, QSize, iSize, kNoIndex: from bscore/BSTArray_ce0a20.h, labelled there
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "BGSSaveLoadGame_619670.h"

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8
extern const char g_text1908280[];            // guess: the file name of the game's master file, data at 0x1908280

bool Function159a260(const char* a_name);                                  // callee at 0x159a260
extern "C" int StrCompare15a990c(const char* a_left, const char* a_right);  // callee at 0x15a990c, a function of the C runtime and so with C linkage
void FreeBlock(BSTArrayHeapAllocator* a_array);                            // callee at 0xce0ed0

// A list of file names that releases its texts and its memory itself.
class NameLista69c40 : public BSTArray<BSFixedString, BSTArrayHeapAllocator>
{
public:
    ~NameLista69c40() { Clear(); }

    // Releases every text, then the memory of the list.
    void Clear()
    {
        BSFixedString* const items = this->QItems();
        if (items) {
            const std::uint32_t size = this->QSize();
            for (std::uint32_t i = 0; i < size; ++i) {
                items[i].~BSFixedString();
            }
            FreeBlock(this);
            this->iSize = 0;
        }
    }

    // Appends a_text as a pooled text; returns its index, or kNoIndex without memory.
    std::uint32_t Add(const char* a_text)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(BSFixedString));
        if (index != kNoIndex) {
            new (this->QItems() + index) BSFixedString(a_text);
        }
        return index;
    }
};

// Equal pooled texts share one entry, so the pointers are compared.
inline bool SameText(const BSFixedString& a_left, const BSFixedString& a_right)
{
    return a_left.value == a_right.value;
}

// The loaded full file at a position of the load order, or nullptr.
inline const TESFile* GetFile(const TESFileCollection& a_files, std::uint32_t a_index)
{
    return a_files.files.Get(a_index);
}

// The loaded light file at a position of its load order, or nullptr.
inline const TESFile* GetSmallFile(const TESFileCollection& a_files, std::uint32_t a_index)
{
    return a_files.smallFiles.Get(a_index);
}

// Appends the names of all loaded files, first the full and then the light ones, without the master file and the files for which Function159a260 is true.
inline void CollectNames(const TESDataHandler& a_handler, NameLista69c40& a_names)
{
    const TESFileCollection& loaded = a_handler.compiledFileCollection;
    // guess: the counts are cut to the size that a position in the load order has for each kind of file.
    for (std::uint32_t i = 0, count = static_cast<std::uint8_t>(loaded.files.QSize()); i < count; ++i) {
        const TESFile* const file = GetFile(loaded, i);
        if (file && StrCompare15a990c(file->fileName, g_text1908280) != 0 && !Function159a260(file->fileName)) {
            a_names.Add(file->fileName);
        }
    }
    for (std::uint32_t i = 0, count = static_cast<std::uint16_t>(loaded.smallFiles.QSize()); i < count; ++i) {
        const TESFile* const file = GetSmallFile(loaded, i);
        if (file && StrCompare15a990c(file->fileName, g_text1908280) != 0 && !Function159a260(file->fileName)) {
            a_names.Add(file->fileName);
        }
    }
}

class Objecta69f30
{
public:
    // Tells whether the names of the loaded files fit a_saved, a list of file names in load order. Without a loaded file any list fits.
    bool Functiona69c40(const BSTArray<BSFixedString, BSTArrayHeapAllocator>& a_saved);  // compared: 0xa69c40
};
