// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/Arraydeb300_deb300.h).
// Code origin: original reconstruction from the pinned image listing; GHashSetBase iterator and GLock::Locker follow thirdparty/scaleform/GFxResourceWeakLib_d074b0.h and Arraydeb300_deb300.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xde9040 AmpProfiler_de9040::Functionde9040
// Adapted bodies: none.
#include "FreeFunction_de9040.h"

// Collects non-zero profiling samples from each table entry into newly allocated items on the frame.
void AmpProfiler_de9040::Functionde9040(FrameTarget_de9040* a_frame)
{
    GLock_de9040::Locker guard(&lock);

    for (auto it = profiles.Begin(); !it.IsEnd(); ++it) {
        SampleBuffer_de9040*& buf = it->second;
        std::uint32_t nonZeroCount = 0;
        for (UPInt i = 0; i < buf->sampleCount; ++i) {
            if (buf->samples[i] != 0) {
                ++nonZeroCount;
            }
        }
        if (nonZeroCount != 0) {
            void* const mem = GMemory::AllocAutoHeap(a_frame, sizeof(ProfileItem_de9040), AllocInfo(2));
            GPtr_de9040<ProfileItem_de9040> item(mem ? ::new (mem) ProfileItem_de9040() : nullptr);
            item->highKey = static_cast<std::uint32_t>(it->first >> 32);
            item->lowKey = static_cast<std::uint32_t>(it->first);
            item->totalLines = static_cast<std::uint32_t>(buf->sampleCount);
            item->lines.Resize(nonZeroCount);

            std::uint32_t outIdx = 0;
            for (UPInt i = 0; i < buf->sampleCount; ++i) {
                if (buf->samples[i] != 0) {
                    LineEntry_de9040& entry = item->lines.data[outIdx];
                    entry.index = static_cast<std::uint32_t>(i);
                    const std::uint64_t& ticks = buf->samples[i];
                    entry.timeUs = (ticks * 1000000ULL) / QueryFreq_de9040();
                    ++outIdx;
                }
            }

            a_frame->stats->items.PushBack(item);
        }
    }
}
