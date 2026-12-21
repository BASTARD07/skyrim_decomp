// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x109d9f0 bhkRagdollTemplate::LinkObject
// Adapted bodies: none
#include "bhkRagdollTemplate_109d9f0.h"

// Links the base object and resolves each ragdoll template data link from the stream.
void bhkRagdollTemplate::LinkObject(NiStream& a_stream)
{
    NiObjectBase_109d9f0::LinkObject(a_stream);
    for (std::uint32_t i = 0; i < count; ++i) {
        NiPointer<bhkRagdollTemplateData>* const entries = data;
        entries[i] = static_cast<bhkRagdollTemplateData*>(a_stream.ReadLinkID());
    }
}
