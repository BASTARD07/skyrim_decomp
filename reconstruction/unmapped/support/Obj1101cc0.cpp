// Source exposure: mixed (pinned image listing and shared project headers with CommonLibSSE-NG declarations, CrashLogger PDB names, the 2013 symbol map and FNV and FO3 sibling code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTransform, hkRotation, rotation, translation, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through hkBool.h
// hkBool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through hkBool.h
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24)
// addReference: SYMBOLS(tesv-2013-map)
// IsApproximatelyEqual, columns: GUESS(low); through hkTransform_aa42b0.h and hkReferencedObject_af3a50.h
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x1101cc0 Obj1101cc0::Function1101cc0
// Adapted bodies: none
// CI hash: 0x1101cc0 ?Function1101cc0@Obj1101cc0@@QEAAPEAU1@AEBUhkTransform@@@Z
#include "Obj1101cc0.h"

// Cancel inverse transforms and avoid wrapping an unchanged shape.
Obj1101cc0* Obj1101cc0::Function1101cc0(const hkTransform& change)
{
    const float epsilon = 0.001f;
    if (change.IsApproximatelyEqual(g_identity1101cc0, epsilon)) {
        addReference();
        return this;
    }

    switch (kind) {
    case TransformKind: {
        auto* wrapper = static_cast<General*>(this);
        hkTransform combined;
        Compose1101cc0(combined, change, wrapper->transform);
        if (combined.IsApproximatelyEqual(g_identity1101cc0, epsilon)) {
            auto* child = wrapper->child;
            child->addReference();
            return child;
        }
        return new General(wrapper->child, combined);
    }
    case ConvexKind: {
        auto* wrapper = static_cast<Transformed*>(this);
        hkTransform combined;
        Compose1101cc0(combined, change, wrapper->transform);
        if (combined.IsApproximatelyEqual(g_identity1101cc0, epsilon)) {
            auto* child = wrapper->child;
            child->addReference();
            return child;
        }
        return new Transformed(wrapper->child, combined, 1);
    }
    case TranslationKind:
        if (change.rotation.IsApproximatelyEqual(g_identity1101cc0.rotation, epsilon)) {
            auto* wrapper = static_cast<Translated*>(this);
            hkTransform shift;
            shift.rotation.columns[0] = _mm_setzero_ps();  // Clear all four column lanes.
            shift.rotation.columns[1] = _mm_setzero_ps();  // Clear all four column lanes.
            shift.rotation.columns[2] = _mm_setzero_ps();  // Clear all four column lanes.
            shift.translation = wrapper->offset;
            shift.rotation.columns[0].m128_f32[0] = 1.0f;
            shift.rotation.columns[1].m128_f32[1] = 1.0f;
            shift.rotation.columns[2].m128_f32[2] = 1.0f;
            hkTransform combined;
            Compose1101cc0(combined, change, shift);
            if (combined.IsApproximatelyEqual(g_identity1101cc0, epsilon)) {
                auto* child = wrapper->child;
                child->addReference();
                return child;
            }
            return new Translated(wrapper->child, combined.translation);
        }
        break;
    }

    if (IsConvex()) {
        return new Transformed(static_cast<Convex*>(this), change, 1);
    }
    return new General(this, change);
}
