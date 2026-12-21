// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x49cfb0 TESPackage::Function49cfb0
// Adapted bodies: none
#include "TESPackage_49cfb0.h"

bool TESPackage::Function49cfb0(PackageLocArg* a_arg)
{
    if (!a_arg) {
        return false;
    }
    FirstView24*  first  = a_arg->first;
    SecondView24* second = a_arg->second;
    const bool    flag   = a_arg->flag;
    if (!first->vtable->unknown138(first)) {
        return false;
    }
    if (!Unk2F05B0(first)) {
        return false;
    }
    const bool deleted = (formFlags >> 5) & 1;
    if (deleted) {
        return false;
    }
    TESPackage* package = formType == 0x3E ? this : nullptr;
    if (package) {
        if (package == second) {
            return false;
        }
        if (package->vtable->unknown4C8(package, true)) {
            return false;
        }
        if (flag) {
            TargetView24* target = package->Unk6A05C0();
            if (target && target->value == 1) {
                return false;
            }
            if (second->Unk69FF10(package)) {
                return false;
            }
        }
    }
    s_unkGlobal = this;
    return true;
}
