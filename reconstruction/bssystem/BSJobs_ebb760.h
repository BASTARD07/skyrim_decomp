// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSJobs, BSJobs::GetThreadIndexForId: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSJobs::GetThreadIndexForId: CRASHLOGGER_PDB(59818@2026.10.24)
// JobThread, threadId, unk00, unk44, g_jobThreadCount, g_jobThreads: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct JobThread
{
    std::uint8_t unk00[0x40];  // 000
    std::uint32_t threadId;    // 040
    std::uint8_t unk44[0xA34]; // 044
};
static_assert(offsetof(JobThread, threadId) == 0x40, "JobThread::threadId offset");
static_assert(sizeof(JobThread) == 0xA78, "JobThread size");

extern std::uint32_t g_jobThreadCount;
extern JobThread g_jobThreads[];

class BSJobs
{
public:
    static std::int32_t GetThreadIndexForId(std::uint32_t a_threadId);  // compared: 0xebb760
};
