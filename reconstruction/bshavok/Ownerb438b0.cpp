// Source exposure: mixed (CrashLogger-derived names and layout; the pinned image listing; through hkSimpleLocalFrame_aaa4b0.h, community headers).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community declarations, as labelled. Stamped as a twin of matched 0xab5400 (bshavok/hkSimpleLocalFrame_aaa4b0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xb438b0 Ownerb438b0::Functionb438b0
// CI hash: 0xb438b0 ?Functionb438b0@Ownerb438b0@@QEBAXPEAT__m128@@@Z
#include "Ownerb438b0.h"

// Copies the translation row of this frame's transform to a_out.
void Ownerb438b0::Functionb438b0(__m128* a_out) const
{
    *a_out = transform.translation;
}
