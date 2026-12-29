// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// parentClip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GStringd38130: STANDIN GUESS(low); the merged GString lacks the two functions
// AppendString, GetByteSize, kByteSizeMask, kStatId, GFxCharacterHandlePtr, ptr, Functiond38130, ChangeName, AssignString: GUESS(low)
// refCount, unk04, character, name, namePath, originalName, unk00, unk38, handle, unk0D8, flags, kNameNotSet: GUESS(low)
// GetAbsolutePath, operator new, Release, Adopt, g_pathSeparator, a_name, a_parent, a_character, a_path: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASStringNode_d0aa20.h"

class GFxASCharacter;

// The shared string with the appending member that this unit calls.
class GStringd38130 : public GString
{
public:
    // Appends a_length bytes of a_text; -1 takes the text up to its end mark.
    void AppendString(const char* a_text, std::intptr_t a_length);  // callee at 0xcfdd30

    // The size of the text in bytes; the top bit of the stored size is a flag.
    std::size_t GetByteSize() const { return get_desc()->capacity & kByteSizeMask; }

    static constexpr std::size_t kByteSizeMask = 0x7FFFFFFFFFFFFFFF;
};
static_assert(sizeof(GStringd38130) == 0x8, "GStringd38130 size");

// Names a character of the movie, so that it can be found again after it was unloaded.
class GFxCharacterHandle : public GNewOverrideBase
{
public:
    // The heap statistics id of the allocation.
    static constexpr std::uint32_t kStatId = 0x143;

    GFxCharacterHandle(const GASString& a_name, GFxASCharacter* a_parent, GFxASCharacter* a_character);  // callee at 0xd30470

    // A handle comes from the heap that its character is in.
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        GAllocDebugInfo info = { kStatId };
        return g_globalHeap->AllocAutoHeap(a_owner, a_size, &info);
    }
    static void operator delete(void* a_handle) { g_globalHeap->Free(a_handle); }
    static void operator delete(void* a_handle, const void*) { g_globalHeap->Free(a_handle); }

    // Gives one reference back; the handle goes away with the last one.
    void Release()
    {
        if (--refCount <= 0) {
            delete this;
        }
    }

    // Takes a new name and builds the path of the character from it. The function at 0xd31260, merged as Functiond31260 in
    // unmapped/support/FreeFunction_d31260.h with types of its own, has the same steps; here they are taken in.
    void ChangeName(const GASString& a_name, GFxASCharacter* a_parent);

    std::int32_t    refCount;      // 00
    std::uint32_t   unk04;         // 04
    GFxASCharacter* character;     // 08
    GASString       name;          // 10
    GASString       namePath;      // 18
    GASString       originalName;  // 20
};
static_assert(sizeof(GFxCharacterHandle) == 0x28, "GFxCharacterHandle size");

// A counted pointer to a handle; the count is not thread safe.
class GFxCharacterHandlePtr
{
public:
    // Takes over the reference that a new handle starts with.
    void Adopt(GFxCharacterHandle* a_handle)
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = a_handle;
    }

    GFxCharacterHandle* ptr;  // 00
};
static_assert(sizeof(GFxCharacterHandlePtr) == 0x8, "GFxCharacterHandlePtr size");

// A character that scripts can name and change. Partial view: only the fields used here are named.
class GFxASCharacter
{
public:
    // The bit of flags that is cleared when the character gets a name that is not empty.
    static constexpr std::uint32_t kNameNotSet = 0x4000;

    void GetAbsolutePath(GString* a_path);  // callee at 0xd33400
    void Functiond38130(const GASString& a_name);  // compared: 0xd38130

    std::uint8_t          unk00[0x30];  // 00
    GFxASCharacter*       parentClip;   // 30
    std::uint8_t          unk38[0x98];  // 38
    GFxCharacterHandlePtr handle;       // D0
    std::uint8_t          unk0D8[0x10];  // D8
    std::uint32_t         flags;        // E8
};
static_assert(offsetof(GFxASCharacter, handle) == 0xD0, "GFxASCharacter::handle offset");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "GFxASCharacter::flags offset");

extern const char g_pathSeparator[];  // data at 0x17f5da0
