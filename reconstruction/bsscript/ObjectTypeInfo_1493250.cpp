// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling source; names of the included merged headers, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the table accessors follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
// 0x1493250 BSScript::ObjectTypeInfo::ReleaseData
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426f4a20.cpp:494
// Adapted bodies: ObjectTypeInfo::ReleaseData from ObjectTypeInfo::Clear in the sibling file above (CC0-1.0); the inline bodies are credited in the header.
#include "ObjectTypeInfo_1493250.h"

namespace BSScript
{
    // Empties the description. For a reload the native functions are kept in a list until the class is linked again.
    void ObjectTypeInfo::ReleaseData(bool a_forReload)
    {
        AutoMemContext context(kScriptTypeContext);

        if (IsLinked()) {
            UnlinkedNativeFunction* unlinked = nullptr;

            for (UserFlagInfo *flag = GetUserFlagIter(), *end = flag + userFlagCount; flag < end; ++flag) {
                flag->~UserFlagInfo();
            }
            for (VariableInfo *variable = GetVariableIter(), *end = variable + variableCount; variable < end; ++variable) {
                variable->~VariableInfo();
            }
            for (InitialValueInfo *value = GetInitialValueIter(), *end = value + initialValueCount; value < end; ++value) {
                value->~InitialValueInfo();
            }
            for (PropertyInfo *property = GetPropertyIter(), *end = property + propertyCount; property < end; ++property) {
                property->~PropertyInfo();
            }
            for (GlobalFuncInfo *global = GetGlobalFuncIter(), *end = global + staticFunctionCount; global < end; ++global) {
                if (a_forReload && global->func->GetIsNative()) {
                    unlinked = new UnlinkedNativeFunction(unlinked, global->func.get());
                }
                global->~GlobalFuncInfo();
            }
            for (MemberFuncInfo *member = GetMemberFuncIter(), *end = member + emptyStateMemberFunctionCount; member < end; ++member) {
                if (a_forReload && member->func->GetIsNative()) {
                    unlinked = new UnlinkedNativeFunction(unlinked, member->func.get());
                }
                member->~MemberFuncInfo();
            }
            for (NamedStateInfo *state = GetNamedStateIter(), *end = state + namedStateCount; state < end; ++state) {
                for (NamedStateInfo::Func *member = state->GetFuncIter(), *memberEnd = member + state->memberFunctionCount; member < memberEnd; ++member) {
                    if (a_forReload && member->func->GetIsNative()) {
                        unlinked = new UnlinkedNativeFunction(unlinked, member->func.get());
                    }
                    member->~Func();
                }
                state->~NamedStateInfo();
            }

            void* const tables = data;
            MemoryManager::Instance().Deallocate(tables, false);
            data = unlinked;
        } else if (!a_forReload) {
            UnlinkedNativeFunction* function = static_cast<UnlinkedNativeFunction*>(data);
            while (function) {
                UnlinkedNativeFunction* next = function->next;
                delete function;
                function = next;
            }
            data = nullptr;
        }

        docString.Copy(ClassTypeLeaf17eed0::QClassType());
        linkedValid = kNotLinked;
        userFlagCount = 0;
        variableCount = 0;
        variableUserFlagCount = 0;
        initialValueCount = 0;
        propertyCount = 0;
        staticFunctionCount = 0;
        emptyStateMemberFunctionCount = 0;
        namedStateCount = 0;
        initialState = 0;

        if (!a_forReload) {
            name = ClassTypeLeaf545380::QClassType();
            parentTypeInfo.reset();
        }
    }
}
