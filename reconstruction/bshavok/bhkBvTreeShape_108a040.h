// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x108a040.
// SPDX-License-Identifier: CC0-1.0
// bhkBvTreeShape, bhkShape, NiStream, ChildShape, ShapeSub, ShapeOwner, m_shape: GUESS(low)
// bhkBvTreeShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
//   (CrashLogger name: bhkBvTreeShape::SaveBinary_140DE3360)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void WriteObject(void* obj);  // 0C (offset 0x60)
};

class ShapeSub
{
public:
    virtual ~ShapeSub();  // 00
};

class ShapeOwnerPrimary
{
public:
    virtual ~ShapeOwnerPrimary();  // 00

    std::uint64_t pad08;  // 08
    void*         data;   // 10
    std::uint64_t pad18;  // 18
};
static_assert(offsetof(ShapeOwnerPrimary, data) == 0x10, "ShapeOwnerPrimary::data offset");
static_assert(sizeof(ShapeOwnerPrimary) == 0x20, "ShapeOwnerPrimary size");

class ShapeOwner : public ShapeOwnerPrimary, public ShapeSub
{
};

class ChildShape
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual ShapeSub* GetShapeSub();  // 04 (offset 0x20)
};

class bhkShape
{
public:
    void SaveBinary(NiStream* stream);  // external: 0x1082d70

    std::uint8_t pad00[0x10];  // 00
    ChildShape*  m_shape;      // 10
};
static_assert(offsetof(bhkShape, m_shape) == 0x10, "bhkShape::m_shape offset");

class bhkBvTreeShape : public bhkShape
{
public:
    void SaveBinary(NiStream* stream);  // compared: 0x108a040
};
