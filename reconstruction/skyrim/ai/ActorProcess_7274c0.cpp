// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// 0x7274c0 ActorProcess::Function7274c0
// Adapted bodies: none
#include "ActorProcess_7274c0.h"

// Queries the source's target with a stack visitor and caches the resulting flag in middle-high state.
void ActorProcess::Function7274c0(SourceObject* source)
{
    if (middleHigh) {
        TargetObject* target = source->GetTarget();
        if (target) {
            TargetVisitor visitor;
            visitor.found = false;
            target->Visit(&visitor);
            middleHigh->cachedFlag = visitor.found;
        } else {
            middleHigh->cachedFlag = false;
        }
    }
}
