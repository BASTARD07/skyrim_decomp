// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources, found by the origin check only; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the three small helpers
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESRace: EXE_RTTI; partial view, members between the race data and the phoneme names left out
// RACE_DATA, RACE_DATA::flags, TESRace::data, TESRace::phonemeTargets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFaceGenHeadBit, kImmobileBit: GUESS(low); the bit numbers of the community race flags kFaceGenHead and kImmobile
// TESRace::HasFaceGenHead, TESRace::GetPhonemeCount, TESRace::IsImmobile, kDefaultPhonemeCount, count, unk00, unk098, unk10C: GUESS(low)
// The base classes: from skyrim_shared/forms/TESForm_3f2180.h; detail::BSFixedString: from bscore/BSFixedString_6f6240.h; BSTArray: from bscore/BSTArray.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString_6f6240.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

struct RACE_DATA
{
    std::uint32_t unk00[8];  // 00
    std::uint32_t flags;     // 20
};

class TESRace :
    public TESForm,             // 000
    public TESFullName,         // 020
    public TESDescription,      // 030
    public TESSpellList,        // 040
    public BGSSkinForm,         // 050
    public BGSBipedObjectForm,  // 060
    public BGSKeywordForm,      // 070
    public BGSAttackDataForm    // 088
{
public:
    static constexpr std::uint32_t kFaceGenHeadBit = 1;
    static constexpr std::uint32_t kImmobileBit = 9;
    static constexpr std::uint32_t kDefaultPhonemeCount = 16;

    // Whether the race has a head of the common face system.
    bool HasFaceGenHead() const { return ((data.flags >> kFaceGenHeadBit) & 1) != 0; }

    // Whether actors of the race never move.
    bool IsImmobile() const { return ((data.flags >> kImmobileBit) & 1) != 0; }

    // The number of phoneme names. A race of the common face system without names of its own has the usual number.
    std::uint32_t GetPhonemeCount() const
    {
        const std::uint32_t count = phonemeTargets.size;
        if (count == 0 && HasFaceGenHead()) {
            return kDefaultPhonemeCount;
        }
        return count;
    }

    std::uint64_t           unk098[10];      // 098
    RACE_DATA               data;            // 0E8
    std::uint32_t           unk10C[213];     // 10C
    BSTArray<detail::BSFixedString<char>> phonemeTargets;  // 460
};
static_assert(offsetof(TESRace, data) + offsetof(RACE_DATA, flags) == 0x108, "RACE_DATA::flags offset");
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "TESRace::phonemeTargets offset");
