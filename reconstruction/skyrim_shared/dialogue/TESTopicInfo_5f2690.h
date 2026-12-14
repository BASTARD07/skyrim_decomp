// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESTopicInfo, TESTopicInfo::Function5f2690, TESTopicInfo::~TESTopicInfo, TESTopicInfo::InitializeData, TESTopicInfo::ClearData, TESTopicInfo::Load, TESTopicInfo::LoadGame, TESTopicInfo::Revert, TESTopicInfo::InitItemImpl, TESTopicInfo::GetFormDetailedString, TESTopicInfo::SetAltered, TESTopicInfo::BelongsInGroup, TESTopicInfo::CreateGroupData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5f2690 callee CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20: GUESS(low)
// g_topicInfoAddressLookup, g_topicInfoAddressLookupMask, g_topicInfoAddressChainEnd: GUESS(low); globals read by the body
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESTopicInfo;

// One 0x18-byte slot of the address-keyed topic-info lookup table: key at 0x00,
// payload pointer at 0x08, chain link at 0x10.
struct TopicInfoLookupEntry
{
    const TESTopicInfo*      key;    // 00
    void*                    value;  // 08
    TopicInfoLookupEntry*    next;   // 10
};
static_assert(sizeof(TopicInfoLookupEntry) == 0x18, "lookup entry size");
static_assert(offsetof(TopicInfoLookupEntry, next) == 0x10, "lookup entry link offset");

// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

extern TopicInfoLookupEntry*  g_topicInfoAddressLookup;
extern std::uint32_t          g_topicInfoAddressLookupMask;
extern TopicInfoLookupEntry*  g_topicInfoAddressChainEnd;

class TESTopicInfo : public TESForm
{
public:
    virtual ~TESTopicInfo() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    void* Function5f2690();  // compared: 0x5f2690

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown20[0x28];  // 20
};
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");
