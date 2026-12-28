// Source exposure: mixed (the pinned image listing; the included unmapped/support/StdAllocator.h and unmapped/support/UniquePtr.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function131c130, Session_131c130, Param_131c130, CallbackQueues_131c130, Callback_131c130, ClientBase00_131c130, ClientBase08_131c130, ClientSlot00, ServiceSlot00, OnlineClient_131c130, Job_131c130, DeleteJob_131d630, unk08, a_session, a_param, a_client, a_queues, a_callback, a_job: GUESS(low)
// bnet, UniquePtr: from the included header unmapped/support/UniquePtr.h, labelled there
// gGlobalAllocFn: from the included header unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "StdAllocator.h"
#include "UniquePtr.h"

class Session_131c130;
struct Param_131c130;
class CallbackQueues_131c130;
class Callback_131c130;

class ClientBase00_131c130
{
public:
    virtual void ClientSlot00();
};

class ClientBase08_131c130
{
public:
    virtual void ServiceSlot00();
};

class OnlineClient_131c130 : public ClientBase00_131c130, public ClientBase08_131c130
{
};

class Job_131c130
{
public:
    Job_131c130(std::shared_ptr<Session_131c130> a_session, Param_131c130* a_param, ClientBase08_131c130* a_client, const CallbackQueues_131c130& a_queues, bnet::UniquePtr<Callback_131c130>&& a_callback);  // callee at 0x13ca480
    virtual ~Job_131c130();

    std::uint8_t unk08[0x1B0];  // 0x08
};
static_assert(sizeof(Job_131c130) == 0x1B8, "Job_131c130 size");

// Destroys and frees a Job_131c130 instance.
void DeleteJob_131d630(Job_131c130* a_job);  // callee at 0x131d630

// Allocates and constructs a Job_131c130 wrapped in bnet::UniquePtr.
bnet::UniquePtr<Job_131c130> Function131c130(const std::shared_ptr<Session_131c130>& a_session, Param_131c130* const& a_param, OnlineClient_131c130* const& a_client, const CallbackQueues_131c130& a_queues, bnet::UniquePtr<Callback_131c130>&& a_callback);  // compared: 0x131c130
