// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the loop and its offsets are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerkEntry, BGSPerkVisitor, entries, perkCount: GUESS(low); offsets 0x60 (array) and 0x70 (count)
// are read from the listing, the type names are the reconstruction's.
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BGSPerkVisitor;

class PerkEntry
{
public:
    virtual ~PerkEntry() {}                              // 00
    virtual void vfunc01() {}                            // 01
    virtual void vfunc02() {}                            // 02
    virtual void vfunc03() {}                            // 03
    virtual void vfunc04() {}                            // 04
    virtual void vfunc05() {}                            // 05
    virtual void vfunc06() {}                            // 06
    virtual void vfunc07() {}                            // 07
    virtual void vfunc08() {}                            // 08
    virtual void vfunc09() {}                            // 09
    virtual void vfunc10() {}                            // 10
    virtual void Accept(BGSPerkVisitor* a_visitor);      // 11, +0x58
};

class BGSPerk : public TESForm
{
public:
    virtual ~BGSPerk() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    void Function397810(BGSPerkVisitor* a_visitor);  // compared: 0x397810

    std::uint8_t unknown20[0x40];  // 20
    PerkEntry** entries;          // 60
    std::uint64_t unknown68;      // 68
    std::uint32_t perkCount;      // 70
    std::uint8_t unknown74[0x0c];  // 74
};
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
static_assert(offsetof(BGSPerk, entries) == 0x60, "BGSPerk entries offset");
static_assert(offsetof(BGSPerk, perkCount) == 0x70, "BGSPerk count offset");
