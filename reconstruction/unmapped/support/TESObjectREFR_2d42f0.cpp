// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d42f0 TESObjectREFR::sub_14027A490
// Adapted bodies: none
#include "TESObjectREFR_2d42f0.h"

// Returns false when a_ref is null or has flag bits 0x800 or 0x20 set; optionally checks !CheckFlag675c30() for formType 0x3E.
bool TESObjectREFR::sub_14027A490(const TESObjectREFR* a_ref, bool a_checkState)
{
    if (a_ref == nullptr) {
        return false;
    }
    const std::uint32_t flags = a_ref->formFlags10;
    const std::uint8_t disabled = static_cast<std::uint8_t>(flags >> 11) & 1u;
    if (disabled != 0) {
        return false;
    }
    const std::uint8_t deleted = static_cast<std::uint8_t>(flags >> 5) & 1u;
    if (deleted != 0) {
        return false;
    }
    if (a_checkState) {
        const TESObjectREFR* target = (a_ref->formType1A == 0x3E) ? a_ref : nullptr;
        if (target != nullptr) {
            return !target->CheckFlag675c30();
        }
    }
    return true;
}
