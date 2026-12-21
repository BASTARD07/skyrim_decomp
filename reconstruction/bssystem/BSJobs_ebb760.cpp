// Source exposure: mixed (pinned image listing; community and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xebb760 BSJobs::GetThreadIndexForId
// Adapted bodies: none
#include "BSJobs_ebb760.h"

// Searches the active job thread array for the given OS thread ID and returns its index, or -1 if not found.
std::int32_t BSJobs::GetThreadIndexForId(std::uint32_t a_threadId)
{
    std::int32_t result = -1;
    for (std::uint32_t i = 0; i < g_jobThreadCount; ++i) {
        JobThread* thread = (i < g_jobThreadCount) ? &g_jobThreads[static_cast<std::size_t>(i)] : nullptr;
        if (thread && thread->threadId == a_threadId) {
            result = static_cast<std::int32_t>(i);
            break;
        }
    }
    return result;
}
