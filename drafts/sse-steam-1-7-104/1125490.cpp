// Near miss: 99.4% | register-schedule
// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1125490 ProcessMoppAabbJob1125490
// Adapted bodies: none
// kNominalCodeSize, kInvalidShapeKey, buffer, code, command, keys, machine: GUESS(low)
#include "include/1125490/FreeFunction_1125490.h"

namespace
{
    const std::int32_t  kNominalCodeSize = 0x200;  // the size the code view is given; the job does not carry the real one
    const std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;
}

// Answers all boxes of a job, then gets the next job into the same place.
std::int32_t ProcessMoppAabbJob1125490(hkJobQueue* a_queue, MoppAabbJob1125490* a_job)
{
    hkTimerCommandAdd(g_timerMoppAabbQuery);

    std::uint8_t       buffer[sizeof(hkpMoppCode) + 16];
    hkpMoppCode* const code = reinterpret_cast<hkpMoppCode*>((reinterpret_cast<std::uintptr_t>(buffer) + 15) & ~static_cast<std::uintptr_t>(15));
    code->info = a_job->codeInfo;
    code->data._data = a_job->moppData;
    code->data._size = kNominalCodeSize;
    code->data._capacityAndFlags = kNominalCodeSize;
    code->buildType = 2;

    for (std::int32_t i = 0; i < a_job->numCommands; ++i) {
        const MoppAabbCommand1125490& command = a_job->commands[i];
        KeyArray1125490               keys(command);
        MoppAabbMachine1125490        machine;
        machine.QueryAabb(code, command.aabb, &keys);
        keys.Append(kInvalidShapeKey);
    }

    hkTimerCommandAdd(g_timerEnd);
    return FinishJobAndGetNextJob(a_queue, a_job, a_job, 0);
}
