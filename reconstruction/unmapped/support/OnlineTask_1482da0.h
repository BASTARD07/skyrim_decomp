// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy: declared and labelled in the included header
// OnlineTask_1482da0, OnlineTaskBase_1482da0, OnlineTaskEvents_1482da0, Function1482da0, Finish, operation, kCancelled, unk08, Slot00 to Slot04: GUESS(low)
#pragma once

#include "AsyncOperationProxy_12ed570.h"

#include <cstddef>
#include <cstdint>

class OnlineTaskBase_1482da0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Finish(std::uint64_t a_result);  // 05

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(OnlineTaskBase_1482da0) == 0x18, "OnlineTaskBase_1482da0 size");

class OnlineTaskEvents_1482da0
{
public:
    virtual void Function1482da0();

    std::uint64_t unk08[529];  // 08
};
static_assert(sizeof(OnlineTaskEvents_1482da0) == 0x1090, "OnlineTaskEvents_1482da0 size");

class OnlineTask_1482da0 : public OnlineTaskBase_1482da0, public OnlineTaskEvents_1482da0
{
public:
    // The result that this function finishes the task with.
    static constexpr std::uint64_t kCancelled = 0x200000000000B;

    void Function1482da0() override;  // compared: 0x1482da0

    bnet::AsyncOperationProxy operation;  // 10A8
};
