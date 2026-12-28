// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x546620 AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask
// CI hash: 0x546620 ??0QueuedReferenceAnimationTask@AnimationSystemUtils@@QEAA@AEBVGraphReferencePtr@@PEBDII@Z
#include "QueuedReferenceAnimationTask_546620.h"

// Starts the loading task, keeps the reference and then calls an unnamed member of the reference's graph manager holder.
AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const char* a_path, std::uint32_t a_unk2, std::uint32_t a_unk3) :
    IAnimationGraphManagerLoadingTask(a_path, a_unk2, a_unk3),
    reference(a_reference)
{
    a_reference.object->Function553eb0();
}
