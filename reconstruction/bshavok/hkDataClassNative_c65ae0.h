// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkDataClassNative::isSuperClass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataClassNative, hkBool, hkDataClassImpl, hkDataClassImpl::getName, hkDataClassImpl::getSuperClass, hkStringCompare: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte truth value returned through a hidden result slot.
class hkBool
{
public:
    hkBool(bool value) : bytes(value ? 1 : 0) {}

    char bytes;
};

class hkDataClassImpl
{
public:
    virtual void Unused00();
    virtual void Unused08();
    virtual const char* getName() const;  // 02
    virtual void Unused18();
    virtual const hkDataClassImpl* getSuperClass() const;  // 04
};

int hkStringCompare(const char* left, const char* right);  // external

class hkDataClassNative : public hkDataClassImpl
{
public:
    hkBool isSuperClass(const hkDataClassImpl* other) const;  // compared: 0xc65ae0
};
