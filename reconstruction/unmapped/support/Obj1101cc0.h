// Source exposure: mixed (pinned image listing and shared project headers with CommonLibSSE-NG declarations, CrashLogger PDB names, the 2013 symbol map and FNV and FO3 sibling code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTransform, hkRotation, rotation, translation, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through hkBool.h
// hkBool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through hkBool.h
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24)
// addReference: SYMBOLS(tesv-2013-map)
// IsApproximatelyEqual, columns: GUESS(low); through hkTransform_aa42b0.h and hkReferencedObject_af3a50.h
// Obj1101cc0, Function1101cc0, Kind, TranslationKind, ConvexKind, TransformKind, General, Convex, Offset: GUESS(low) STANDIN
// Transformed, Translated, unk10, kind, unk1C, child, transform, unk20, unk30, radius: GUESS(low) STANDIN
// policy, unk28, childSize, offset, g_xyzMask1101cc0, Slot01, Slot02, Slot03, Slot04, IsConvex: GUESS(low) STANDIN
// change, g_identity1101cc0, Compose1101cc0, out, left, right, epsilon, wrapper, combined, shift: GUESS(low) STANDIN
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkTransform_aa42b0.h"

extern const __m128 g_xyzMask1101cc0;

// Partial shape views compatible with hkTransform_aa42b0.h and its packed columns.
// The convex wrapper in hkpConvexTransformShape_b41880.h uses another transform declaration.
struct Obj1101cc0 : hkReferencedObject
{
    enum Kind { TranslationKind = 11, ConvexKind = 12, TransformKind = 15 };

    struct General;
    struct Convex;
    struct Offset;
    struct Transformed;
    struct Translated;

    unsigned long long unk10;
    Kind kind;
    unsigned unk1C;

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool IsConvex() const;

    Obj1101cc0* Function1101cc0(const hkTransform& change);
};
static_assert(sizeof(Obj1101cc0) == 0x20, "shape header size");

struct Obj1101cc0::General : Obj1101cc0
{
    General(Obj1101cc0* child, const hkTransform& transform);  // callee at 0xb46670
    unsigned long long unk20;
    Obj1101cc0* child;
    unsigned char unk30[0x20];
    hkTransform transform;
};

struct Obj1101cc0::Convex : Obj1101cc0
{
    float radius;
};

struct Obj1101cc0::Offset : Convex
{
    Offset(Kind kind, float radius, Convex* child, int policy);  // callee at 0xb37830
    unsigned long long unk28;
    Convex* child;
    int childSize;
};

struct Obj1101cc0::Transformed : Offset
{
    Transformed(Convex* child, const hkTransform& transform, int policy);  // callee at 0xb41880
    hkTransform transform;
};

struct Obj1101cc0::Translated : Offset
{
    // A translated shape keeps the child radius and only the spatial part of the offset.
    Translated(Convex* child, const __m128& offset) :
        Offset(TranslationKind, child->radius, child, 1),
        offset(_mm_and_ps(offset, g_xyzMask1101cc0))  // Keep the three spatial coordinates.
    {
        childSize = 0;
    }

    __m128 offset;
};

extern const hkTransform g_identity1101cc0;
void Compose1101cc0(hkTransform& out, const hkTransform& left, const hkTransform& right);  // callee at 0xaa43a0
