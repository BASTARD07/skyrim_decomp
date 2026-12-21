// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// IPackageDataTypeCheck, BGSPackageDataTypeCheck: EXE_RTTI
// Slot01, Slot02, Value, Data: GUESS(low)
#pragma once

// No data member or constructor is declared: the image stores only the vftable pointer, from which it is
// inferred that there are no members and that any constructor is empty.
class IPackageDataTypeCheck
{
public:
    virtual ~IPackageDataTypeCheck() {}
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
};

template <class Value, class Data>
class BGSPackageDataTypeCheck : public IPackageDataTypeCheck
{
public:
    void Slot01() override;
    void Slot02() override;
};
