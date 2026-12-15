// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerEventNode, BGSStoryManagerEventNode::Load, TESFile, TESFile::GetCurrentSubRecordType, TESFile::ReadData, TESFile::SeekNextSubrecord: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerNodeBase, BGSStoryManagerNodeBase::LoadNodeBase, BGSStoryManagerEventNode::unk60, TESFile::unk000, TESFile::unk2E9, kEventTypeEnam, BGSStoryManagerNodeBase::Slot01, ::Slot02, ::Slot03, ::Slot04, ::Slot05, ::unk08, ~BGSStoryManagerNodeBase: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Byte-swap intrinsic, declared here instead of a system header.
extern "C" unsigned long _byteswap_ulong(unsigned long a_value);

// Subrecord tag read by Load (the ASCII bytes E N A M).
constexpr std::uint32_t kEventTypeEnam = 0x4D414E45;

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();  // 0x1cdc10
    bool ReadData(void* a_buf, std::uint32_t a_size);  // 0x1cdd10
    bool SeekNextSubrecord();  // 0x1cdc60

    std::uint8_t unk000[0x2E9];  // 000
    std::uint8_t unk2E9;  // 2E9 (flag tested before the byte swap)
};
static_assert(offsetof(TESFile, unk2E9) == 0x2E9, "TESFile::unk2E9 offset");

class BGSStoryManagerNodeBase
{
public:
    virtual ~BGSStoryManagerNodeBase();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual bool Load(TESFile* a_mod);  // 06

    // guess: the base-class loader the event node calls first (0x536180)
    bool LoadNodeBase(TESFile* a_mod);

    std::uint8_t unk08[0x58];  // 08
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x60, "BGSStoryManagerNodeBase size");

class BGSStoryManagerEventNode : public BGSStoryManagerNodeBase
{
public:
    virtual bool Load(TESFile* a_mod);  // compared: 0x535c50  // slot 06

    std::uint64_t unk60;  // 60
};
static_assert(sizeof(BGSStoryManagerEventNode) == 0x68, "BGSStoryManagerEventNode size");
