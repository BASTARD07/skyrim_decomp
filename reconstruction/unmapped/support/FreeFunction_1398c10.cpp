// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1398c10 Owner_1398c10::Function1398c10
// Adapted bodies: none
#include "FreeFunction_1398c10.h"

// Allocates a result handle from the global context payload, queues a task item under lock1358, and returns the result.
Result_1398c10 Owner_1398c10::Function1398c10(
    std::shared_ptr<Target_1398c10> a_target,
    const std::uint64_t&            a_id,
    Factory_1398c10*                a_factory)
{
    const CallbackQueues_1398c10 queues = GetClientQueues_1398c10();
    Result_1398c10               result = MakeResult_1418040(inner00->shared_from_this(), queues);
    Enqueue(Item_1398c10(a_target, result.GetHandle(), a_id, a_factory));
    return result;
}
