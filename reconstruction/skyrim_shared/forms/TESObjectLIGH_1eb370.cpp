// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eb370 TESObjectLIGH::sub_140199900
// Adapted bodies: none
// BSFixedString: GUESS(low)
#include "TESObjectLIGH_1eb370.h"

// __RTDynamicCast: GUESS(low); runtime cast helper taking the object, a zero offset, the source and target type descriptors and a zero flag
extern void* __RTDynamicCast(void* a_object, int a_offset, void* a_from, void* a_to, int a_flag);
// TESObjectLIGH: GUESS(low); stand-ins for the source and two target runtime type descriptors, bound by position; Type descriptors
struct TypeDescriptorStandin;
extern TypeDescriptorStandin g_tesFormTypeDesc;
extern TypeDescriptorStandin g_firstTargetTypeDesc;
extern TypeDescriptorStandin g_secondTargetTypeDesc;
// ResolveLightString: GUESS(low); a two-argument helper on this form and the second cast result, returning a pointer whose +8 member is tested
void* ResolveLightString(TESObjectLIGH* a_form, void* a_cast);

class BSFixedString
{
public:
    bool HasValue() const;
};

bool TESObjectLIGH::sub_140199900()
{
    auto* result = static_cast<char*>(__RTDynamicCast(this, 0, &g_tesFormTypeDesc, &g_firstTargetTypeDesc, 0));
    if (!result) {
        auto* second = __RTDynamicCast(this, 0, &g_tesFormTypeDesc, &g_secondTargetTypeDesc, 0);
        result = static_cast<char*>(ResolveLightString(this, second));
        if (!result) {
            return false;
        }
    // RULE-EXCEPTION: R4, member offset layout is only partially modelled in this stand-in
    }
    return reinterpret_cast<BSFixedString*>(result + 8)->HasValue();
}
