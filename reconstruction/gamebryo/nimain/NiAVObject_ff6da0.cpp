// Source exposure: mixed (community declarations; sibling decompilation; the pinned image listing).
// Code origin: twin of the matched 0x10021b0 (reconstruction/gamebryo/nimain/NiAVObject_10021b0.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff6da0 NiAVObject::FindTaggedExtraData
// CI hash: 0xff6da0 ?FindTaggedExtraData@NiAVObject@@SAPEAVTaggedExtraDataff6da0@@PEAV1@@Z
// Adapted bodies: the body shape of FindTaggedExtraData (a result cleared first, an explicit null branch, then the kind-of test) follows momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niintegersextradata_ob1_variant.cpp:138 (CC0-1.0); no name taken from it.
#include "NiAVObject_ff6da0.h"

// Walks the runtime type chain of an object and reports whether it reaches
// the given type record.
static bool ReachesType(const NiObject* candidate, const NiRTTI* type)
{
    for (const NiRTTI* rtti = candidate->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == type) {
            return true;
        }
    }
    return false;
}

// Returns the extra data stored on the object under the looked-up name when it
// is of the expected type, or nullptr when the object is null, has no such
// entry or the entry is of another type.
TaggedExtraDataff6da0* NiAVObject::FindTaggedExtraData(NiAVObject* holder)
{
    TaggedExtraDataff6da0* found = nullptr;
    if (holder) {
        NiExtraData* extra = holder->GetExtraData(g_taggedExtraDataName332fee0);
        if (!extra) {
            found = nullptr;
        } else {
            found = ReachesType(extra, &NiRTTI_TaggedExtraData332fed0) ? static_cast<TaggedExtraDataff6da0*>(extra) : nullptr;
        }
    }
    return found;
}
