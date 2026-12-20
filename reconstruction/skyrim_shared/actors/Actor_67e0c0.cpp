// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67e0c0 Actor_67e0c0::Function67e0c0
// CI hash: 0x67e0c0 ?Function67e0c0@Actor_67e0c0@@QEAAXIPEAVRef_67e0c0@@PEAVForm_67e0c0@@I@Z
// Adapted bodies: none
#include "Actor_67e0c0.h"

// Wraps creation of a reference handle, substituting the invalid sentinel when the
// target reference's handle refcount bits are zero.
struct RefHandle_67e0c0
{
    std::uint32_t value;

    explicit RefHandle_67e0c0(Ref_67e0c0* a_ref)
    {
        if (a_ref && (a_ref->refCount & 0x3FFu) == 0) {
            value = g_invalidHandle219e55c;
        } else {
            CreateRefHandle17e4b0(&value, a_ref);
        }
    }
};

// Updates the actor's crime/dialogue target state and notifies the AI process when eligible.
void Actor_67e0c0::Function67e0c0(std::uint32_t a_type, Ref_67e0c0* a_ref, Form_67e0c0* a_form, std::uint32_t a_arg4)
{
    if (VFunc99(true) || !GetCrimeFaction67ea40()) {
        return;
    }

    if (a_form) {
        const std::uint32_t handle = RefHandle_67e0c0(a_ref).value;
        Ref_67e0c0* const targetRef = (a_form->formType == 0x3E) ? static_cast<Ref_67e0c0*>(a_form) : nullptr;
        if (targetRef) {
            g_tls658_67e0c0 = targetRef->baseObject;
        } else {
            g_tls658_67e0c0 = a_form->Function300440();
        }
        // Original binary behavior: action types 3 and 4 expect an actor form and dereference targetRef directly.
        if (a_type == 3 || a_type == 4) {
            g_tls658_67e0c0 = targetRef->baseObject;
            dialogueItemTarget = RefHandle_67e0c0(targetRef).value;
        } else {
            dialogueItemTarget = handle;
        }
    }

    VFunc4F();
    currentProcess->Function6f45c0(this, 3, a_arg4, a_form, nullptr, false, false, true, false);
    g_tls658_67e0c0 = nullptr;
}
