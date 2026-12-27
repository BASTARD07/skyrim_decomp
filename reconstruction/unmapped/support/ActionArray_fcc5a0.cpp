// Source exposure: mixed (public Fallout 4 sibling, CrashLogger layout and pinned image listing).
// Code origin: adapted from the cited sibling, checked against the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:483 (CC0-1.0)
// Adapted bodies: BSCurrent::ActionArray::Add from the sibling file above.
// CI hash: 0xfcc5a0 ?Add@ActionArray@BSCurrent@@QEAAPEAVAction@2@AEBT__m128@@0@Z
// 0xfcc5a0 BSCurrent::ActionArray::Add
// start: GUESS(low); original length in vectors
// result, step, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "ActionArray_fcc5a0.h"

namespace BSCurrent {

// Sizes are measured in vectors. The buffer has space for one extra default entry.
Action* ActionArray::Add(const DirectX::XMVECTOR& arLinear, const DirectX::XMVECTOR& arAngular)
{
    Action* result = nullptr;
    const std::uint32_t start = uiEffectiveSize;
    const std::uint32_t step = g_actionSizes20cf6a8[Action::kDefault];
    const std::uint32_t end = start + step;
    if (end <= uiBufferSize + step) {
        result = reinterpret_cast<Action*>(pBuffer + start);
        ++uiCount;
        uiEffectiveSize = end;
        if (result) {
            new (result) Action(Velocities(arLinear, arAngular));
        }
    }
    return result;
}

}  // namespace BSCurrent
