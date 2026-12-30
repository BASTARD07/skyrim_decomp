// Source exposure: mixed (the pinned image listing; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xae9f10 hkbClipGenerator::processCyclicTriggersNoLoop
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// Recipe reason: the function uses rounded float code that only the fast floating point model gives.
// CI hash: 0xae9f10 ?processCyclicTriggersNoLoop@hkbClipGenerator@@QEAAXMM_NAEAVhkbEventQueue@@AEBVhkbContext@@@Z
// Adapted bodies: none
#include "hkbClipGenerator_ae9f10.h"

namespace
{
    // When a trigger is due, within the part of the clip that is played. An acyclic trigger keeps its own time, which may lie in a
    // later round; that of a cyclic one can be given from the end of the clip and is kept inside the round.
    inline float GetTriggerTime(const hkClipTrigger& a_trigger, float a_length)
    {
        if (a_trigger.acyclic) {
            return a_trigger.localTime;
        }
        float time = a_trigger.relativeToEndOfClip ? a_length + a_trigger.localTime : a_trigger.localTime;
        time = (time < 0.0f ? 0.0f : time);
        return a_length < time ? a_length : time;
    }
}

// Sends the cyclic triggers whose time lies between the two times of one round of the clip. The end counts only when the caller
// says so.
void hkbClipGenerator::processCyclicTriggersNoLoop(float a_beginLocalTime, float a_endLocalTime, bool a_endInclusive,
    hkbEventQueue& a_eventQueue, const hkbContext& a_context)
{
    if (a_beginLocalTime > a_endLocalTime) {
        const float later = a_beginLocalTime;
        a_beginLocalTime = a_endLocalTime;
        a_endLocalTime = later;
    }
    float begin = a_beginLocalTime;
    float end = a_endLocalTime;
    float length = GetHkaDefaultAnimationControl_140A0D770();
    const float cropStart = animationControl->cropStartAmountLocalTime;
    begin -= cropStart;
    end -= cropStart;
    if (enforcedDuration > 0.0f) {
        const float scale = enforcedDuration / length;
        length = enforcedDuration;
        begin *= scale;
        end *= scale;
    }
    if (triggers._ptr) {
        const hkbBehaviorGraphData* const graphData = a_context.behavior->data._ptr;
        const std::int32_t count = triggers._ptr->triggers._size;
        for (std::int32_t i = 0; i < count; i++) {
            const hkClipTrigger& trigger = triggers._ptr->triggers._data[i];
            const std::int32_t id = trigger.event.id;
            if (graphData && GetEventInfo(*graphData, id).IsSilent()) {
                continue;
            }
            const float time = GetTriggerTime(trigger, length);
            // NOTE: original takes the time into the uncropped clip and back, which rounds it.
            const float placed = (cropStartAmountLocalTime + time) - cropStartAmountLocalTime;
            if (!trigger.acyclic && begin <= placed && ((a_endInclusive && end >= placed) || (!a_endInclusive && end > placed))) {
                const hkbBehaviorGraph& graph = *a_context.character->behaviorGraph;
                a_eventQueue.Enqueue(trigger.event, graph.GetNodeClone(this));
            }
        }
    }
}
