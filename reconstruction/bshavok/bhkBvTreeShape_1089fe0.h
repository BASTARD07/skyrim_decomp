// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// bhkBvTreeShape: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkBvTreeShape::RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24); bhkBvTreeShape::RegisterStreamables_140DE3300
// bhkShape, bhkShape::RegisterStreamables, hkpBvTreeShapeObject, hkpShapeContainerView, hkpShapeBase, hkpShapeWithContainer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class hkpBvTreeShapeObject;
class hkpShapeContainerView;

// The Havok shape a bhkBvTreeShape wraps; only the virtual that hands out the container is named.
class hkpBvTreeShapeObject
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual hkpShapeContainerView* GetContainer();  // 04
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Register(NiStream& a_stream);  // 1A
};

// Secondary interface of a shape, placed 0x20 into the full shape object.
class hkpShapeContainerView
{
public:
    virtual void Unk00();
};

class hkpShapeBase
{
public:
    virtual void Unk00();
    std::uint64_t unk08;                   // 08
    hkpBvTreeShapeObject* childShape;      // 10
    std::uint64_t unk18;                   // 18
};

class hkpShapeWithContainer : public hkpShapeBase, public hkpShapeContainerView
{
};

class bhkShape
{
public:
    virtual ~bhkShape();
    bool RegisterStreamables(NiStream& a_stream);

    std::uint64_t unk08;                   // 08
    hkpBvTreeShapeObject* havokObject;     // 10
};

class bhkBvTreeShape : public bhkShape
{
public:
    bool RegisterStreamables_140DE3300(NiStream& a_stream);  // compared: 0x1089fe0
};
