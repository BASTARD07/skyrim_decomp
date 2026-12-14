// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESFile: EXE_RTTI
// TESForm::formFlags, TESForm::formID, TESForm::kInitialized, TESForm::GetFile, TESForm::AddCompileIndex, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic, TESTopic::Function3efda0, TestBit, kInitializedBit, ownerForm, ownerID, unread30, unread48: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>

using FormID = std::uint32_t;

class TESFile;

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class TESForm
{
public:
    // Bit index of kInitialized (1 << 3) in formFlags.
    static constexpr std::uint32_t kInitializedBit = 3;

    virtual ~TESForm();

    TESFile* GetFile(std::int32_t index = -1) const;
    static void AddCompileIndex(FormID& id, TESFile* file);

    std::uint8_t unread08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    FormID formID;
    std::uint8_t unread18[0x8];
};
static_assert(0x20 == sizeof(TESForm), "form size");

class TESTopic : public TESForm
{
public:
    bool Function3efda0(TESTopic* otherTopic);

    std::uint8_t unread20[0x20];
    // 40: the owner form's id until the form is initialized, the owner form afterwards
    union
    {
        TESForm* ownerForm;
        FormID ownerID;
    };
    std::uint8_t unread48[0x18];
};
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
