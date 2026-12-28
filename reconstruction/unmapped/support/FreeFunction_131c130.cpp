// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_131c130.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131c130 Function131c130
// Adapted bodies: none
#include "FreeFunction_131c130.h"

// Allocates and constructs a Job_131c130 wrapped in bnet::UniquePtr.
bnet::UniquePtr<Job_131c130> Function131c130(const std::shared_ptr<Session_131c130>& a_session, Param_131c130* const& a_param, OnlineClient_131c130* const& a_client, const CallbackQueues_131c130& a_queues, bnet::UniquePtr<Callback_131c130>&& a_callback)
{
    void* mem = gGlobalAllocFn(sizeof(Job_131c130));
    Job_131c130* job = new (mem) Job_131c130(a_session, a_param, a_client, a_queues, std::move(a_callback));
    return bnet::UniquePtr<Job_131c130>(job, &DeleteJob_131d630);
}
