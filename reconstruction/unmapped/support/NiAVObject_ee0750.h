// Source exposure: mixed (CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, NiAVObject::SaveBinary, NiObjectNET, NiObjectNET::SaveBinary, NiObjectNET::GetExtraData, NiTransform, collisionObject, local, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataRefObject, ExtraDataName, NiStream, NiBinaryStream, NiPoint3, NiMatrix3, NiCollisionObject, WriteFn, absoluteCurrentPos, writeFn, outputStream, unk00, unk08, unk0C, unk10, unk30, unk7C, unkF8, rotate, translate, scale, WriteValue, SaveLinkID, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, entries, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataRefObject;
struct ExtraDataName;
class NiStream;
class NiCollisionObject;

struct NiBinaryStream
{
    using WriteFn = std::uint32_t (*)(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    template <class T>
    inline void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        const std::uint32_t written = writeFn(this, &a_value, sizeof(T), &componentSize, 1u);
        absoluteCurrentPos += written;
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    void* unk10;                       // 10
    WriteFn writeFn;                   // 18
};
static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08, "NiBinaryStream::absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "NiBinaryStream::writeFn offset");

class NiStream
{
public:
    virtual ~NiStream();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void SaveLinkID(const NiCollisionObject* a_object);  // 0C (0x60)

    std::uint8_t unk08[0x298];     // 08
    NiBinaryStream* outputStream;  // 2A0
};
static_assert(offsetof(NiStream, outputStream) == 0x2A0, "NiStream::outputStream offset");

struct NiMatrix3
{
    void SaveBinary(NiStream& a_stream);

    float entries[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiPoint3
{
    void SaveBinary(NiStream& a_stream);

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiTransform
{
    NiMatrix3 rotate;    // 00
    NiPoint3 translate;  // 24
    float scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiObjectNET
{
public:
    virtual ~NiObjectNET();
    virtual void SaveBinary(NiStream& a_stream);

    ExtraDataRefObject* GetExtraData(const ExtraDataName& a_name) const;

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xee0750

    std::uint8_t unk30[0x10];            // 30
    NiCollisionObject* collisionObject;  // 40
    NiTransform local;                   // 48
    std::uint8_t unk7C[0x78];            // 7C
    std::uint32_t flags;                 // F4
    std::uint8_t unkF8[0x18];            // F8
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
