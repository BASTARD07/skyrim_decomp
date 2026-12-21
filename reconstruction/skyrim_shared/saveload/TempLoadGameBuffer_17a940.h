// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TempLoadGameBuffer, TESForm, TESObjectREFR: EXE_RTTI
// TempLoadGameBuffer::ReadFormID, TESForm::LookupFormById, kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateRefHandle: GUESS(low); no PDB prototype, two conflicting community names in the index
// TempLoadGameBuffer::Function17a940: GUESS(low); read from the listing; member offsets
#pragma once
#include <cstdint>
#include <cstddef>

class TESObjectREFR;

void CreateRefHandle(std::uint32_t& a_out, TESObjectREFR* a_refr);
extern std::uint32_t kNullHandle;

class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* LookupFormById(std::uint32_t a_formID);
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk08[0x20];
    std::uint32_t unk28;
};
static_assert(offsetof(TESObjectREFR, unk28) == 0x28, "member offset read from the listing");

class TempLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_formID);

    // Reads a form id and stores the reference handle it names.
    bool Function17a940(std::uint32_t* a_out);
};
