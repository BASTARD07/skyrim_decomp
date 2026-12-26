// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy: declared and labelled in the included header
// OnlineTask_1482d20, OnlineTaskBase_1482d20, OnlineTaskEvents_1482d20, Function1482d20, Finish, operation, kCancelled, unk08, Slot00 to Slot04: GUESS(low)
#pragma once

#include "AsyncOperationProxy_12ed570.h"

#include <cstddef>
#include <cstdint>

class OnlineTaskBase_1482d20
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Finish(std::uint64_t a_result);  // 05

    std::uint64_t unk08[35];  // 08
};
static_assert(sizeof(OnlineTaskBase_1482d20) == 0x120, "OnlineTaskBase_1482d20 size");

class OnlineTaskEvents_1482d20
{
public:
    virtual void Function1482d20();

    std::uint64_t unk08[30];  // 08
};
static_assert(sizeof(OnlineTaskEvents_1482d20) == 0xF8, "OnlineTaskEvents_1482d20 size");

class OnlineTask_1482d20 : public OnlineTaskBase_1482d20, public OnlineTaskEvents_1482d20
{
public:
    // The result that this function finishes the task with.
    static constexpr std::uint64_t kCancelled = 0x200000000000B;

    void Function1482d20() override;  // compared: 0x1482d20

    bnet::AsyncOperationProxy operation;  // 218
};
