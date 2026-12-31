// Source exposure: mixed (the pinned image listing; through included headers, community declarations, CrashLogger PDB names, 2013 map names and sibling names).
// Code origin: original reconstruction from the pinned image listing; uses bscore/BSFixedString.h and bscore/BSTArray_ce0a20.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessJob_649e00, StringArray_649e00, SubData_649e00, JobEntry_649e00, ResultCallback_649e00, JobService_649e00, JobManager_649e00, g_emptyStr_649e00, g_jobService_649e00, Submit, Submit608d30, OnSuccess64a270, OnError649d70, OnResult, title00, name10, meta20, sub48, key60, done78, flag79, callbackC0, entriesD8, unk*, a_*: GUESS(low) STANDIN
// BSFixedString, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0a20.h"

extern const char g_emptyStr_649e00[];  // data at 0x1b58020

class StringArray_649e00 : public BSTArray<BSFixedString, BSTArrayHeapAllocator>
{
public:
    using BSTArray<BSFixedString, BSTArrayHeapAllocator>::BSTArray;

    ~StringArray_649e00()
    {
        if (QItems()) {
            DestructItems(0, this->QSize());
            this->Free();
            this->iSize = 0;
        }
    }
};

struct SubData_649e00
{
    SubData_649e00(const SubData_649e00& a_other);  // callee at 0xce7ac0

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(SubData_649e00) == 0x18, "SubData_649e00 size");

struct JobService_649e00
{
    std::int32_t Submit608d30(const StringArray_649e00& a_names, const void* a_meta,
                              const SubData_649e00& a_sub, const char* a_title, bool a_flag);  // callee at 0x608d30
};

extern JobService_649e00* g_jobService_649e00;  // data at 0x3210eb0

struct JobEntry_649e00
{
    std::int32_t Submit(const StringArray_649e00& a_names, const SubData_649e00& a_sub) const
    {
        const bool flag = flag79;
        const char* const title = title00.value ? title00.value : g_emptyStr_649e00;
        return g_jobService_649e00->Submit608d30(a_names, meta20, a_sub, title, flag);
    }

    BSFixedString title00;       // 00
    std::uint64_t unk08;         // 08
    BSFixedString name10;        // 10
    std::uint64_t unk18;         // 18
    std::uint8_t meta20[0x28];   // 20
    SubData_649e00 sub48;        // 48
    std::uint64_t key60;         // 60
    std::uint8_t unk68[0x10];    // 68
    bool done78;                 // 78
    bool flag79;                 // 79
    std::uint8_t unk7A[0x06];    // 7A
};
static_assert(offsetof(JobEntry_649e00, name10) == 0x10, "JobEntry_649e00::name10 offset");
static_assert(offsetof(JobEntry_649e00, meta20) == 0x20, "JobEntry_649e00::meta20 offset");
static_assert(offsetof(JobEntry_649e00, sub48) == 0x48, "JobEntry_649e00::sub48 offset");
static_assert(offsetof(JobEntry_649e00, key60) == 0x60, "JobEntry_649e00::key60 offset");
static_assert(offsetof(JobEntry_649e00, done78) == 0x78, "JobEntry_649e00::done78 offset");
static_assert(offsetof(JobEntry_649e00, flag79) == 0x79, "JobEntry_649e00::flag79 offset");
static_assert(sizeof(JobEntry_649e00) == 0x80, "JobEntry_649e00 size");

struct ResultCallback_649e00
{
    virtual ~ResultCallback_649e00();                                                // 00
    virtual void Slot01();                                                           // 01
    virtual void OnResult(const std::int32_t& a_status, const char* const& a_name);  // 02 (+0x10)
};

struct JobManager_649e00
{
    void OnError649d70(std::int32_t a_status, std::int32_t a_errCode);  // callee at 0x649d70
    void OnSuccess64a270();                                             // callee at 0x64a270

    std::uint8_t unk00[0xC0];                                    // 00
    ResultCallback_649e00* callbackC0;                           // C0
    std::uint8_t unkC8[0x10];                                    // C8
    BSTArray<JobEntry_649e00, BSTArrayHeapAllocator> entriesD8;  // D8
};
static_assert(offsetof(JobManager_649e00, callbackC0) == 0xC0, "JobManager_649e00::callbackC0 offset");
static_assert(offsetof(JobManager_649e00, entriesD8) == 0xD8, "JobManager_649e00::entriesD8 offset");

// Copies the string list, submits the matching job entry to the service, notifies the callback, and dispatches completion.
void ProcessJob_649e00(JobManager_649e00* a_self, std::int32_t a_errCode, std::uint64_t a_key,
                       const StringArray_649e00& a_names);  // compared: 0x649e00
