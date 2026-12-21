// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiPSysCollider, NiPSysCollider::SaveBinary_140D285A0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiObject::SaveBinary, NiBinaryStream, NiStream, SerializeValue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

struct NiBinaryStream
{
    using WriteFn = std::uint32_t (*)(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    void*         vtable;      // 00
    std::uint32_t currentPos;  // 08
    std::uint32_t unk0C;       // 0C
    void*         readFn;      // 10
    WriteFn       writeFn;     // 18

    std::uint32_t BinaryWrite(const void* a_data, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
    {
        const std::uint32_t written = writeFn(this, a_data, a_bytes, a_componentSizes, a_numComponents);
        currentPos += written;
        return written;
    }
};
static_assert(offsetof(NiBinaryStream, currentPos) == 0x08, "NiBinaryStream::currentPos offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "NiBinaryStream::writeFn offset");

class NiStream
{
public:
    virtual ~NiStream();                 // 00
    virtual void VFunc01();              // 08
    virtual void VFunc02();              // 10
    virtual void VFunc03();              // 18
    virtual void VFunc04();              // 20
    virtual void VFunc05();              // 28
    virtual void VFunc06();              // 30
    virtual void VFunc07();              // 38
    virtual void VFunc08();              // 40
    virtual void VFunc09();              // 48
    virtual void VFunc0A();              // 50
    virtual void VFunc0B();              // 58
    virtual void SaveLinkID(const NiObject* a_object);  // 60

    std::uint8_t    unk08[0x298];  // 08
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

template <class T>
inline void SerializeValue(NiBinaryStream* a_stream, const T& a_value)
{
    std::uint32_t size = sizeof(T);
    a_stream->BinaryWrite(&a_value, sizeof(T), &size, 1);
}

inline void SerializeBool(NiBinaryStream* a_stream, bool a_value)
{
    const std::uint8_t flag = static_cast<std::uint8_t>(a_value);
    SerializeValue(a_stream, flag);
}

class NiObject
{
public:
    virtual ~NiObject();                       // 00
    virtual void SaveBinary(NiStream& a_stream);  // 0xedc7d0

    std::uint32_t refCount;  // 08
};

class NiPSysCollider : public NiObject
{
public:
    void SaveBinary_140D285A0(NiStream& a_stream);  // compared: 0xfc1d20

    float         bounce;          // 10
    bool          spawnOnCollide;  // 14
    bool          dieOnCollide;    // 15
    NiObject*     spawnModifier;   // 18
    std::uint64_t unk20;           // 20
    std::uint64_t unk28;           // 28
    NiObject*     parent;          // 30
    NiObject*     next;            // 38
};
static_assert(offsetof(NiPSysCollider, bounce) == 0x10, "bounce offset");
static_assert(offsetof(NiPSysCollider, spawnOnCollide) == 0x14, "spawnOnCollide offset");
static_assert(offsetof(NiPSysCollider, dieOnCollide) == 0x15, "dieOnCollide offset");
static_assert(offsetof(NiPSysCollider, spawnModifier) == 0x18, "spawnModifier offset");
static_assert(offsetof(NiPSysCollider, parent) == 0x30, "parent offset");
static_assert(offsetof(NiPSysCollider, next) == 0x38, "next offset");
