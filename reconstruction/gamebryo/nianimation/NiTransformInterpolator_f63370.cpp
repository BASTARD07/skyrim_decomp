// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// 0xf63370 NiTransformInterpolator::CopyMembers
#include "NiTransformInterpolator_f63370.h"

// Copies the transform value, transform data pointer, and cached key indices into the clone.
void NiTransformInterpolator::CopyMembers(NiTransformInterpolator* dest, NiCloningProcess& clone)
{
    NiKeyBasedInterpolator::CopyMembers(dest, clone);
    dest->m_kTransformValue = m_kTransformValue;
    dest->m_spData = m_spData;
    dest->m_usLastTransIdx = m_usLastTransIdx;
    dest->m_usLastRotIdx = m_usLastRotIdx;
    dest->m_usLastScaleIdx = m_usLastScaleIdx;
}
