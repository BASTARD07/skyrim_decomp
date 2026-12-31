// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:114 (UISaveLoadManager::StartSaveLoadListLoading; read before drafting for names and the order of the steps; CC0-1.0)
// Adapted bodies: FreeMemory98f910, after FreeMemory in the merged bscore/BSString_60b4f0.h; HeapBlock98f910::~HeapBlock98f910, after HeapBlock14a1290 in the merged bscore/BSTSmallArray_14a1290.h, which cannot be included beside BSScrapArray.h; bgs::saveload::Request::operator new, after the merged skyrim_shared/saveload/BGSSaveLoadManager.h
// BSSaveDataSystemUtility, BSSaveDataSystemUtility::Entry: EXE_RTTI STANDIN; partial view, declared again because the merged bssystem/BSSaveDataSystemUtility_159acc0.h has no texts and only a declared destructor. That destructor is virtual there and not here: the class table of the entry holds one function, 0x159bbc0
// FreeMemory98f910, a_memory, HeapBlock98f910, memory: GUESS(low)
// isModded: CRASHLOGGER_PDB(59818@2026.10.24); as in that header
// text120, text130, text140, text150, block160: GUESS(low)
// unk008, unk168: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); each with the bytes behind it
// unk18A: GUESS(low); named after its place
// bgs::saveload::Request, bgs::saveload::BuildSaveListRequest, bgs::saveload::BuildSaveListRequest::~BuildSaveListRequest: EXE_RTTI STANDIN; the first as in the merged skyrim_shared/saveload/BGSSaveLoadManager.h
// SaveListFilter, SaveListFilter::Set, kHasCharacter, kModded, a_flag, a_on, a_characterID, a_modded, a_filter, a_flags, a_arg2, a_size, filter, characterID, flags, kNoCharacter, kBuildSaveListFlags, kRequestArg2: GUESS(low)
// Function159bbc0, Function159aea0, a_fileName: GUESS(low)
// unk0C, unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager, BGSSaveLoadManager, BGSSaveLoadFileEntry: from skyrim/interface/UISaveLoadManager_990340.h, labelled there
// BSString, MemoryManager, Instance, BSIntrusiveRefCounted: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "UISaveLoadManager_990340.h"
#include "bscore/BSString_5821b0.h"
#include "bscore/MemoryManager.h"

// Gives a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory98f910(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// Owns a block of the game heap. The entry's own destructor at 0x62c140 does not set the class table again, so the
// compiler wrote it from the members, and the member at 160 gives its block back by itself.
struct HeapBlock98f910
{
    // Gives the block back.
    ~HeapBlock98f910()
    {
        if (memory) {
            FreeMemory98f910(memory);
        }
    }

    void* memory;  // 00
};

class BSSaveDataSystemUtility
{
public:
    // What the platform layer knows about one save file.
    class Entry
    {
    public:
        Entry();  // callee at 0x159acc0

        // Presumably fills the entry from the name of the file.
        virtual void Function159bbc0(const char* a_fileName);  // 00, 0x159bbc0

        std::uint32_t Function159aea0();  // callee at 0x159aea0; presumably the number of the file's character

        std::uint8_t    unk008[0x118];  // 008
        BSString        text120;        // 120
        BSString        text130;        // 130
        BSString        text140;        // 140
        BSString        text150;        // 150
        HeapBlock98f910 block160;       // 160
        std::uint8_t    unk168[0x21];   // 168
        bool            isModded;       // 189
        std::uint8_t    unk18A[0x16];   // 18A
    };
};
static_assert(offsetof(BSSaveDataSystemUtility::Entry, block160) == 0x160, "Entry::block160 offset");
static_assert(sizeof(BSSaveDataSystemUtility::Entry) == 0x1A0, "Entry size");
static_assert(offsetof(BSSaveDataSystemUtility::Entry, isModded) == 0x189, "Entry::isModded offset");

namespace bgs
{
    namespace saveload
    {
        // A queued save or load job.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            static constexpr std::uint32_t kRequestArg2 = 1;

            // Requests are allocated from the game heap.
            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            Request(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee at 0x632b30
            virtual ~Request();                                    // 00

            std::int32_t  unk0C;  // 0C
            std::uint32_t unk10;  // 10
        };
        static_assert(sizeof(Request) == 0x18, "Request size");

        // Which saves go into the list.
        struct SaveListFilter
        {
            static constexpr std::uint32_t kHasCharacter = 1 << 1;
            static constexpr std::uint32_t kModded = 1 << 2;
            static constexpr std::uint32_t kNoCharacter = 0xFFFFFFFF;

            // Asks for the saves of one character, or of all of them.
            SaveListFilter(std::uint32_t a_characterID, bool a_modded) : flags(0)
            {
                Set(kHasCharacter, a_characterID != kNoCharacter);
                Set(kModded, a_modded);
                characterID = a_characterID;
            }

            // Switches one flag.
            void Set(std::uint32_t a_flag, bool a_on)
            {
                if (a_on) {
                    flags |= a_flag;
                } else {
                    flags &= ~a_flag;
                }
            }

            std::uint32_t characterID;  // 00
            std::uint32_t flags;        // 04
        };

        // Asks the save manager to build the list of saves.
        class BuildSaveListRequest : public Request
        {
        public:
            static constexpr std::uint32_t kBuildSaveListFlags = 0x50000020;

            explicit BuildSaveListRequest(const SaveListFilter& a_filter) : Request(kBuildSaveListFlags, kRequestArg2), filter(a_filter) {}
            ~BuildSaveListRequest() override;  // 00

            SaveListFilter filter;  // 18
        };
        static_assert(sizeof(BuildSaveListRequest) == 0x20, "BuildSaveListRequest size");
    }
}
