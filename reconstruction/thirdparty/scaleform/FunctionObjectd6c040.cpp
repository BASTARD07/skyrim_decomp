// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GMemoryHeap_3275ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd6c040 FunctionObjectd6c040::~FunctionObjectd6c040
// CI hash: 0xd6c040 ??1FunctionObjectd6c040@@QEAA@XZ
// Adapted bodies: none
#include "FunctionObjectd6c040.h"

// Frees the local frames and their list, then the name.
FunctionObjectd6c040::~FunctionObjectd6c040()
{
    frames.Clear();
}
