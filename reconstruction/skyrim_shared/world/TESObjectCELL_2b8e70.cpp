// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b8e70 TESObjectCELL::InitializeAfterAllFormsAreReadFromFile_1402601A0
// Adapted bodies: none
#include "TESObjectCELL_2b8e70.h"
#include "../saveload/BGSLoadFormData_637370.h"

#include <cstdint>

// BGSLoadGameBuffer, BGSLoadGameBuffer::BGSLoadGameBuffer, BGSLoadGameBuffer::~BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// buffer, heap, unk18, unk1C, unk20, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormData, BGSLoadFormData::BGSLoadFormData: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalBuffer2b8e70, Function2b8ed0: GUESS(low) STANDIN
class ScrapHeap;

class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    void*         buffer;          // 08
    ScrapHeap*    heap;            // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};

class LocalBuffer2b8e70 : public BGSLoadGameBuffer, public BGSLoadFormData
{
};

void TESObjectCELL::InitializeAfterAllFormsAreReadFromFile_1402601A0()
{
    LocalBuffer2b8e70 local;
    Function2b8ed0(&local);
}
