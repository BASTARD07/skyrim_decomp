// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1b4f0 papyrus::ReferenceAlias::AddInventoryEventFilter
// Adapted bodies: none
#include "ReferenceAlias_a1b4f0.h"

// Adds a form list or an inventory item type to the alias's inventory event filter.
// A reference counts by its base object; a None filter or any other type is reported on the stack.
void papyrus::ReferenceAlias::AddInventoryEventFilter(BSScript::IVirtualMachine* a_vm, VMStackID a_stackID, BGSRefAlias* a_self,
    TESForm* a_filter)
{
    if (a_filter) {
        const TESObjectREFR* const ref = a_filter->AsReference2();
        const FormType type = ref ? ref->baseObject->formType : a_filter->formType;
        if (type == FormType::FormList || IsInventoryFormType(type)) {
            const VMHandle handle = a_vm->GetObjectHandlePolicy()->GetHandleForObject(
                static_cast<std::uint32_t>(FormType::ReferenceAlias), a_self);
            SkyrimVM::singleton->AddInventoryEventFilter(handle, *a_filter);
        } else {
            WritePapyrusLog(a_filter, g_badFilterError, a_vm, a_stackID, BSScript::ErrorLogger::Severity::kError);
        }
    } else {
        a_vm->TraceStack(g_noneFilterError, a_stackID, BSScript::ErrorLogger::Severity::kError);
    }
}
