// Source exposure: mixed (pinned image listing, sibling spellings and cited public declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7ff50 NiLookAtInterpolator::LoadBinary
#include "NiLookAtInterpolator_f7ff50.h"

#include <intrin.h>

// Loads the base state, flags, target, name and transform, then three linked interpolators.
void NiLookAtInterpolator::LoadBinary(NiStream& stream)
{
    NiStream& kStream = stream;
    NiInterpolator::LoadBinary(kStream);
    auto* binary = kStream.input;
    std::uint32_t componentSize = sizeof(m_uFlags);
    binary->position += binary->read(binary, &m_uFlags, sizeof(m_uFlags), &componentSize, 1);
    m_pkLookAt = reinterpret_cast<NiAVObject*>(kStream.Functionee5310());
    kStream.LoadFixedString(m_kLookAtName);
    m_kTransformValue.LoadBinary(kStream);

    auto* current = m_aspInterpolators;
    std::size_t remaining = 3;
    do {
        NiInterpolator* replacement = static_cast<NiInterpolator*>(kStream.Functionee5310());
        NiInterpolator* previous = *current;
        if (previous != replacement) {
            if (replacement) {
                // Taking a new shared reference increments the atomic count.
                replacement->IncRefCount();
            }
            *current = replacement;
            if (previous) {
                // Releasing the superseded reference decrements the atomic count first.
                previous->DecRefCount();
            }
        }
        ++current;
    } while (--remaining != 0);
}
