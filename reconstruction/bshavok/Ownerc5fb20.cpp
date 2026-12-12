// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; through hkDataObjectDict_c5f680.h, sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xc5f9a0 (bshavok/hkDataObjectDict_c5f9a0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xc5fb20 Ownerc5fb20::Functionc5fb20
// CI hash: 0xc5fb20 ?Functionc5fb20@Ownerc5fb20@@QEAAPEAXPEBX@Z
#include "Ownerc5fb20.h"

// Runs a lookup on this object with a_key and the size 10, then returns the value
// field of the memberData entry whose index the lookup wrote into the result.
void* Ownerc5fb20::Functionc5fb20(const void* a_key)
{
    FindResult result;
    FindMember(&result, a_key, 10);
    return memberData[result.index].value;
}
