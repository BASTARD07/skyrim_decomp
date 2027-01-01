// Build sse-steam-1-7-104. Source exposure: binary-analysis (class names and bases from the image's
// RTTI; the object size and the inlined destructor body from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// SPDX-License-Identifier: CC0-1.0
// hkConstraintCinfo, hkSerializableCinfo: EXE_RTTI
// hkSerializableCinfo: STANDIN EXE_RTTI; only the members and destructors the function needs
// hkpConstraintData: EXE_RTTI
// hkpConstraintData: GUESS(low); for the draft of this unit
// hkConstraintCinfo::SetConstraintData: GUESS(low); releases the constraint data the info holds
// createdData: GUESS(low); the constraint data pointer in hkBallAndSocketConstraintCinfo_10b5bf0.h
#pragma once

class hkpConstraintData;

class hkSerializableCinfo
{
public:
    hkSerializableCinfo();

    hkpConstraintData* createdData;  // 08 in hkConstraintCinfo
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
public:
    hkConstraintCinfo();

    // Releases the constraint data when the info is destroyed.
    inline virtual ~hkConstraintCinfo()
    {
        SetConstraintData(nullptr);
    }
    void SetConstraintData(hkpConstraintData* a_data);

    char unk10[0x18];
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size from the deleting destructor");
