// Source exposure: mixed (binary-analysis of the pinned image, community-headers; CrashLogger PDB names).
// Code origin: original reconstruction from binary analysis; declarations from CommonLibSSE-NG (MIT) and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESFile, IOManager, maxHeightData, sourceFiles, GetFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SeekForm, GetCurrentSubRecordType, SeekNextSubrecord, ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function311fb0, Functionfc7090, Functionfc70d0, SwapBytes313400, ownerThreadID, g_ioManager: GUESS(low)
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once


#include "WorldGlobals.h"
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class TESForm;

// IOManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class IOManager {
public:
    void Functionfc7090();
    void Functionfc70d0();

    std::uint8_t  unk00[0xD8];   // 00
    std::uint32_t ownerThreadID; // D8
};
static_assert(offsetof(IOManager, ownerThreadID) == 0xD8, "layout");

// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESFile {
public:
    bool          SeekForm(TESForm* a_form);
    std::uint32_t GetCurrentSubRecordType();
    bool          SeekNextSubrecord();
    bool          ReadData(void* a_buf, std::uint32_t a_size);

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    std::uint8_t  swapBytes;      // 2E9
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "layout");
static_assert(offsetof(TESFile, swapBytes) == 0x2E9, "layout");

// TESFileArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct TESFileArray {
    std::uint8_t  unk00[0x08];  // 00
    std::uint32_t size;         // 08
};
static_assert(offsetof(TESFileArray, size) == 0x08, "layout");

void SwapBytes313400(std::int8_t* a_data, std::uint32_t a_size);

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESForm {
public:
    virtual ~TESForm();
};

class TESWorldSpace : public TESForm {
public:
    void     Function311fb0();
    TESFile* GetFile(std::int32_t a_idx);

    TESFileArray* sourceFiles;    // 008
    std::uint8_t  unk010[0x340];  // 010
    std::int8_t*  maxHeightData;  // 350
};
static_assert(offsetof(TESWorldSpace, sourceFiles) == 0x08, "layout");
static_assert(offsetof(TESWorldSpace, maxHeightData) == 0x350, "layout");
