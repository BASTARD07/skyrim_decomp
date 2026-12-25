// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing, except the small bodies in the header, which follow the community and merged ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d4c10 BSScript::Internal::CodeTasklet::Function14d4c10
// Adapted bodies: Variable::Variable, Variable::~Variable, TypeInfo::TypeInfo (header; sources named there)
#include "CodeTasklet_14d4c10.h"

// Reads a script value from the source and, when that worked, passes it on with the other arguments.
bool BSScript::Internal::CodeTasklet::Function14d4c10(void* a_target, void* a_source, bool a_flag1, bool a_flag2, std::uint32_t a_number)
{
    Variable value;
    bool     result = Function14d54c0(a_source, value);
    if (result) {
        result = Function14d45c0(a_target, value, a_flag1, a_flag2, a_number);
    }
    return result;
}
