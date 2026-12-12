// Source exposure: mixed (CrashLogger-derived names and layout; the pinned image listing; through hkSimpleLocalFrame_aaa4b0.h, community headers).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community declarations, as labelled. Stamped as a twin of matched 0xab5400 (bshavok/hkSimpleLocalFrame_aaa4b0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xc3b380 Ownerc3b380::Functionc3b380
// CI hash: 0xc3b380 ?Functionc3b380@Ownerc3b380@@QEBAXPEAT__m128@@@Z
#include "Ownerc3b380.h"

// Copies the translation row of this frame's transform to a_out.
void Ownerc3b380::Functionc3b380(__m128* a_out) const
{
    *a_out = transform.translation;
}
