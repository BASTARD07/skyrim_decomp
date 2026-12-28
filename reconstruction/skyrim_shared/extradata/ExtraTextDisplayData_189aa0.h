// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2_mbstarrayheap.cpp:211
// BGSSaveGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged headers of the class bring a TESForm of their own
// SaveForm, SaveString, SaveDataEndian, a_form, a_text, a_data, a_size, a_swapSize, a_flags: GUESS(low); as in the merged BGSSaveGameBuffer_17ad80.h
// ExtraTextDisplayData, TESForm: from ExtraTextDisplayData_189950.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "ExtraTextDisplayData_189950.h"

// The buffer a form is saved into. Declared only.
class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
    void SaveString(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90
};
