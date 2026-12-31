// Source exposure: mixed (community declarations and the contributor-owned pack, CrashLogger PDB names through the cell header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "TESObjectCELL_2bf630.h"

// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skyrim_shared/forms/TESForm_154440.h fixes the underlying type as std::uint8_t.
// ConvertFormType: GUESS(low); the callee at RVA 0x1e5c10 maps a form record type to a FormType.
FormType ConvertFormType(std::uint32_t a_recordType);

// g_tes4RecordType: GUESS(low); global at RVA 0x2078250 holding the form record type of the file
// header record.
extern std::uint32_t g_tes4RecordType;

// RecordHeader2c4c60: GUESS(low); the form record header the bodies read, laid out as FORM
// (form 0x00, length 0x04, flags 0x08, formID 0x0C). type is the record type, id the record's id.
struct RecordHeader2c4c60
{
    std::uint32_t type;   // 00
    std::uint32_t size;   // 04
    std::uint32_t flags;  // 08
    std::uint32_t id;     // 0C
};

static_assert(sizeof(RecordHeader2c4c60) == 0x10, "RecordHeader2c4c60 size");
