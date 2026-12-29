// Source exposure: mixed (pinned listing, RTTI, CrashLogger names and community declarations through the merged simulation and world headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x10d5280 Simulation_10d5280::Run
// CI hash: 0x10d5280 ?Run@Simulation_10d5280@@YAXAEAUSimulation@1@AEAUIsland@1@AEAUInput@1@@Z
#include "Simulation_10d5280.h"

namespace Simulation_10d5280
{
    void Run(Simulation& simulation, Island& island, Input& input)
    {
        hkTimerSplitList(g_begin);
        Track* tracks[] = { &island.second, &island.first };
        Output output;
        output.time = Output::kNoImpact;
        output.properties = nullptr;
        output.owner = &island;
        for (int t = 0; t < 2; ++t) {
            auto* track = tracks[t];
            for (int i = 0; i < track->count;) {
                auto* cursor = track->sectors[i++];
                const auto* end = i == track->count ? cursor + track->lastSize : cursor + 0x3c0;
                while (cursor < end) {
                    auto* agent = reinterpret_cast<Agent*>(cursor);
                    auto* first = agent->collidable[0];
                    auto* second = agent->collidable[1];
                    _mm_prefetch(reinterpret_cast<const char*>(agent->contactMgr), _MM_HINT_NTA);  // Start fetching this pair's contact manager.
                    _mm_prefetch(reinterpret_cast<const char*>(cursor + 128), _MM_HINT_NTA);  // Prefetch upcoming agent records in the sector.
                    input.quality = &input.dispatcher->collisionQualityInfo[agent->collisionQualityIndex];
                    input.mode = input.quality->mode;
                    output.Reset();
                    Collide(agent, input, output, agent->contactMgr);
                    if (g_abort == 1) {
                        hkTimerSplitList(g_end);
                        return;
                    }
                    if (output.next != output.contacts) {
                        agent->contactMgr->Process(first, second, input, output);
                    }
                    if (output.time != Output::kNoImpact) {
                        simulation.AddImpact(output, *agent);
                    }
                    cursor += agent->size;
                }
            }
        }
        hkTimerSplitList(g_end);
    }
}
