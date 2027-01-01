// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10ec770 BuildMoppCode
// CI hash: 0x10ec770 ?BuildMoppCode@@YAPEAVhkpMoppCode@@PEAVhkpMoppMediator@@PEBVhkpShapeContainer@@AEBVMoppSettings10ec770@@PEAUChunkArray10ec770@@@Z
// Adapted bodies: none
// kSilencedId, kDeepTree, builder, cost, isInterleaved, fit, splitter, bufferSize, buffer, chunkInfo, wasEnabled, code: GUESS(low)
#include "FreeFunction_10ec770.h"

namespace
{
    constexpr std::uint32_t kSilencedId = 0x7DD65995;  // the message that is switched off during the build
    constexpr std::int32_t  kDeepTree = 50;
}

// Builds the code for the shapes of a container. With a_chunks, the chunks of the code go to the front of that list.
// The container itself is not used; the mediator hands out its shapes.
hkpMoppCode* BuildMoppCode(hkpMoppMediator* a_mediator, const hkpShapeContainer*, const MoppSettings10ec770& a_settings, ChunkArray10ec770* a_chunks)
{
    MoppBuilder10ec770 builder(0);

    {
        CostParams10ec770 cost(0);
        cost.unk00 = 1.0f;
        if (!a_settings.unk1C || a_settings.isChunked) {
            cost.unk10 = 0.0f;
        }
        builder.SetCostParams(cost);
    }

    // Code in chunks is written after the whole tree is there.
    bool isInterleaved = a_settings.isInterleaved;
    if (a_settings.isChunked) {
        isInterleaved = false;
    }

    {
        FitParams10ec770 fit;
        fit.unk00 = a_settings.GetError();
        fit.unk04 = a_settings.GetWeightA();
        fit.unk08 = a_settings.GetWeightB();
        fit.tolerance = a_settings.GetTolerance();
        fit.isInterleaved = isInterleaved;
        builder.SetFitParams(fit);
    }

    {
        SplitterParams10ec770 splitter(0);
        if (a_settings.isDeep) {
            splitter.maxDepth = kDeepTree;
        } else {
            splitter.maxSplits = 0;
            splitter.maxDepth = 0;
        }
        splitter.unk0C = 5;
        splitter.isInterleaved = isInterleaved;
        builder.SetSplitterParams(splitter);
    }

    const std::int32_t bufferSize = builder.GetBufferSize(a_mediator);
    void* const        buffer = GetMemoryRouter().Temp->BlockAlloc(bufferSize);

    MoppChunkInfo10ec770 chunkInfo;
    if (a_settings.isChunked) {
        builder.chunkInfo = &chunkInfo;
    }

    const hkBool wasEnabled = g_hkError->IsEnabled(kSilencedId);
    g_hkError->SetEnabled(kSilencedId, false);
    hkpMoppCode* const code = builder.Build(a_mediator, buffer, bufferSize);
    g_hkError->SetEnabled(kSilencedId, wasEnabled);

    if (a_chunks) {
        a_chunks->InsertAt(hkContainerHeapAllocator::getAllocator(), 0, chunkInfo.chunks._data, chunkInfo.chunks._size);
    }
    GetMemoryRouter().Temp->BlockFree(buffer, bufferSize);
    return code;
}
