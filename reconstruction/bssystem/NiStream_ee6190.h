// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; the sibling decompilations).
// Code origin: adapted from the sibling bodies cited in the .cpp; the background states and the check of the skin partitions are read from the pinned image.
// NiStream::LoadStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiStream_ee3980.h
// NiSkinPartition, NiSkinPartition::Partition: EXE_RTTI STANDIN
// NiSkinPartition::Partition::GetStripIndexCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// m_uiPartitions, m_pkPartitions, ms_RTTI, unk00, unk14, g_badPartition1a47498, gLinkIds_tls_0x9c0, linkIds, linkCounts, hasStrips: GUESS(low)
#pragma once

#include "NiStream_ee3980.h"

#include <string.h>

// The message for a file whose partitions hold strips.
extern const char g_badPartition1a47498[];

class NiSkinPartition : public NiObject
{
public:
    class Partition
    {
    public:
        std::uint32_t GetStripIndexCount();  // callee at 0xf08160

        std::uint8_t unk00[0x50];  // 00
    };

    static const NiRTTI ms_RTTI;  // at 0x331d9b0

    std::uint32_t m_uiPartitions;  // 10
    std::uint32_t unk14;           // 14
    Partition* m_pkPartitions;     // 18
};

extern __declspec(thread) BSScrapArray<std::uint32_t>* gLinkIds_tls_0x9c0;
