// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineInterpolator, NiBSplineInterpolator::SaveBinary_140D01450: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineBinaryStream, WriteProc, NiBSplineStream, NiBSplineInterpolatorBase, NiBSplineDataRef, NiBSplineBasisDataRef, currentPos, writeFn, ostr, startTime, endTime, splineData, basisData, SaveLinkID, SaveBinary, WriteFloat, unk00, unk08, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBSplineBinaryStream
{
    using WriteProc = std::uint32_t (*)(NiBSplineBinaryStream* stream, const void* buffer, std::uint32_t bytes, std::uint32_t* componentSizes, std::uint32_t numComponents);

    void WriteFloat(const float& value)
    {
        std::uint32_t elementSize = sizeof(float);
        currentPos += writeFn(this, &value, sizeof(float), &elementSize, 1);
    }

    std::uint8_t unk00[0x08];
    std::uint32_t currentPos;
    std::uint32_t unk0C;
    std::uint8_t unk10[0x08];
    WriteProc writeFn;
};
static_assert(offsetof(NiBSplineBinaryStream, currentPos) == 0x08, "NiBSplineBinaryStream::currentPos offset");
static_assert(offsetof(NiBSplineBinaryStream, writeFn) == 0x18, "NiBSplineBinaryStream::writeFn offset");

class NiBSplineStream
{
public:
    virtual void Slot00();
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
    virtual void SaveLinkID(const void* object);  // 0x60

    std::uint8_t unk08[0x298];
    NiBSplineBinaryStream* ostr;
};
static_assert(offsetof(NiBSplineStream, ostr) == 0x2A0, "NiBSplineStream::ostr offset");

struct NiBSplineDataRef;
struct NiBSplineBasisDataRef;

class NiBSplineInterpolatorBase
{
public:
    virtual ~NiBSplineInterpolatorBase();
    virtual void SaveBinary(NiBSplineStream& stream);

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(NiBSplineInterpolatorBase) == 0x18, "NiBSplineInterpolatorBase size");

class NiBSplineInterpolator : public NiBSplineInterpolatorBase
{
public:
    void SaveBinary(NiBSplineStream& stream) override;  // compared: 0xf97690

    float startTime;
    float endTime;
    NiBSplineDataRef* splineData;
    NiBSplineBasisDataRef* basisData;
};
static_assert(offsetof(NiBSplineInterpolator, startTime) == 0x18, "NiBSplineInterpolator::startTime offset");
static_assert(offsetof(NiBSplineInterpolator, endTime) == 0x1C, "NiBSplineInterpolator::endTime offset");
static_assert(offsetof(NiBSplineInterpolator, splineData) == 0x20, "NiBSplineInterpolator::splineData offset");
static_assert(offsetof(NiBSplineInterpolator, basisData) == 0x28, "NiBSplineInterpolator::basisData offset");
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");
