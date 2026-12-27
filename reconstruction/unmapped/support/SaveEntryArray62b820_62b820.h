// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; run-time type information of the image through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// HeapStorage62b820, ElementCount62b820, SaveEntryArrayBase62b820, SaveEntryArray62b820: GUESS(low) STANDIN
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); BSTArrayBase::InitialReserve
// a_allocator, a_count, a_elementSize, a_capacity, a_size, room, Reserve, entry, i: GUESS(low)
// buffer, capacity, array_reserve, IAllocatorFunctor, size, BSSaveDataSystemUtility, Entry, BSTArrayAllocatorFunctor: from the included headers, labelled there
#pragma once

#include "../represented/BSTArrayReserve.h"
#include "../../bssystem/BSSaveDataSystemUtility_159acc0.h"

#include <new>

// The memory of an array. The merged BSTArrayHeapAllocator and BSTArrayBase (bscore/BSTArray_ce0a20.h) are not used for this array, because
// InitialReserve gives back a number there; here only the lowest byte of the answer is tested.
class HeapStorage62b820
{
public:
    HeapStorage62b820();   // callee at 0xce0cb0
    ~HeapStorage62b820();  // callee at 0xce0f30

    void*         buffer;    // 00
    std::uint32_t capacity;  // 08
};

// The number of its elements.
class ElementCount62b820
{
public:
    ElementCount62b820();   // callee at 0xce0970
    ~ElementCount62b820();  // callee at 0xce0ca0

    // Makes the first room; false without memory. Callee at 0xce09f0.
    bool InitialReserve(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};

// An array of the descriptions of saves.
class SaveEntryArrayBase62b820 : public HeapStorage62b820, public ElementCount62b820
{
public:
    // Makes the room and then the entries; without memory the array stays empty.
    SaveEntryArrayBase62b820(std::uint32_t a_capacity, std::uint32_t a_size)
    {
        size = 0;
        const std::uint32_t room = a_capacity > a_size ? a_capacity : a_size;
        if (Reserve(room) && a_size) {
            BSSaveDataSystemUtility::Entry* entry = static_cast<BSSaveDataSystemUtility::Entry*>(buffer);
            for (std::uint32_t i = 0; i < a_size; ++i) {
                new (entry) BSSaveDataSystemUtility::Entry();
                ++entry;
            }
            size = a_size;
        }
    }

private:
    // Makes the first room; false without memory.
    bool Reserve(std::uint32_t a_count)
    {
        return InitialReserve(array_reserve::BSTArrayAllocatorFunctor<HeapStorage62b820>(*this), a_count, sizeof(BSSaveDataSystemUtility::Entry));
    }
};

// The class whose constructor the image keeps as a function; it adds nothing.
class SaveEntryArray62b820 : public SaveEntryArrayBase62b820
{
public:
    // Makes a_size entries, with room for a_capacity if that is more.
    SaveEntryArray62b820(std::uint32_t a_capacity, std::uint32_t a_size);  // compared: 0x62b820
};
