// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f4170 Function5f4170
#include "FreeFunction_5f4170.h"

namespace
{
    struct CritLockGuard_5f4170
    {
        CritSection_5f4170* cs;

        // Enters the critical section a_cs for the duration of this guard.
        inline explicit CritLockGuard_5f4170(CritSection_5f4170* a_cs) : cs(a_cs)
        {
            EnterCriticalSection(cs);
        }

        // Leaves the held critical section when exiting scope.
        inline ~CritLockGuard_5f4170()
        {
            if (cs != nullptr) {
                LeaveCriticalSection(cs);
            }
        }
    };
}

// Dispatches an online service request via a_method with Callback_5f4170 and records the pending request under lock.
std::int64_t Function5f4170(
    Mgr_5f4170*   a_self,
    std::uint32_t a_id,
    std::uint32_t a_arg3,
    Method_5f4170 a_method,
    void*         a_context)
{
    if (GetSysUtil_5f4170()->online11F == 0) {
        NotifyError_5f4170(a_self, a_id, a_context, 0x30);
        return -1;
    }

    const std::int64_t reqId = (g_service_5f4170->*a_method)(a_arg3, &Callback_5f4170);
    if (reqId != -1) {
        Queue_5f4170* const queue = &a_self->queue08;
        Record_5f4170*      record;
        {
            CritLockGuard_5f4170 guard(&queue->cs10);
            record = InsertRecord_5f4170(a_id, a_context, reqId, queue);
            ++queue->count38;
        }
        if (record != nullptr) {
            record->arg18 = a_arg3;
        }
    } else {
        NotifyError_5f4170(a_self, a_id, a_context, 2);
    }
    return reqId;
}
