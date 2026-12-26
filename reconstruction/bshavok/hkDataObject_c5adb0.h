// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkDataObject_c5adb0::getHandle, hkDataObject_Handle, p0, p1, hkDataObjectImpl, getHandle, m_impl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkDataObject_c5adb0, h, dummy0: GUESS(low); returns the handle of the underlying data object, or a zero handle when unset
#pragma once

struct hkDataObject_Handle
{
    void* p0;  // 00
    void* p1;  // 08
};

class hkDataObjectImpl
{
public:
    virtual void dummy0();
    virtual hkDataObject_Handle getHandle() const;
};

// Partial view of hkDataObject: pointer to the implementation object.
class hkDataObject_c5adb0
{
public:
    hkDataObject_Handle getHandle() const;

    hkDataObjectImpl* m_impl;  // 00
};
