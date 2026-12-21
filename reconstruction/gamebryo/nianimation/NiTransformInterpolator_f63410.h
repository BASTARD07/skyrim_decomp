// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiTransformInterpolator, NiTransformInterpolator::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream_f63410, NiStream_f63410::ReadLinkObject, TransformData_f63410, TransformData_f63410::DeleteThis, TransformData_f63410::IncRefCount, TransformData_f63410::DecRefCount, TransformData_f63410::refCount, TransformData_f63410::unk0C, TransformDataPtr_f63410, TransformDataPtr_f63410::ptr, QuatTransform_f63410, QuatTransform_f63410::LoadBinary, QuatTransform_f63410::translateX, QuatTransform_f63410::translateY, QuatTransform_f63410::translateZ, QuatTransform_f63410::rotateW, QuatTransform_f63410::rotateX, QuatTransform_f63410::rotateY, QuatTransform_f63410::rotateZ, QuatTransform_f63410::scale, KeyBasedInterpolator_f63410, KeyBasedInterpolator_f63410::LoadBinary, KeyBasedInterpolator_f63410::unk08, NiTransformInterpolator::value, NiTransformInterpolator::data, NiTransformInterpolator::unk40, NiTransformInterpolator::isStaticPose, kInvalidFloat_f63410, a_stream, a_rhs: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TransformData_f63410;

class NiStream_f63410
{
public:
    TransformData_f63410* ReadLinkObject();  // 0xee5310
};

class TransformData_f63410
{
public:
    virtual ~TransformData_f63410();  // 00
    virtual void DeleteThis();        // 08

    void IncRefCount()
    {
        // Increment the shared object reference count atomically.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Decrement the shared object reference count atomically and delete on zero.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(TransformData_f63410, refCount) == 0x08, "TransformData_f63410::refCount offset");

class TransformDataPtr_f63410
{
public:
    TransformDataPtr_f63410& operator=(TransformData_f63410* a_rhs)
    {
        TransformData_f63410* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    TransformData_f63410* ptr;  // 00
};

struct QuatTransform_f63410
{
    void LoadBinary(NiStream_f63410& a_stream);  // 0xf60100

    float translateX;  // 00
    float translateY;  // 04
    float translateZ;  // 08
    float rotateW;     // 0C
    float rotateX;     // 10
    float rotateY;     // 14
    float rotateZ;     // 18
    float scale;       // 1C
};
static_assert(sizeof(QuatTransform_f63410) == 0x20, "QuatTransform_f63410 size");

extern const float kInvalidFloat_f63410;  // 0x17f4248

class KeyBasedInterpolator_f63410
{
public:
    virtual void LoadBinary(NiStream_f63410& a_stream);  // 0xf6e5b0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(KeyBasedInterpolator_f63410) == 0x18, "KeyBasedInterpolator_f63410 size");

class NiTransformInterpolator : public KeyBasedInterpolator_f63410
{
public:
    void LoadBinary(NiStream_f63410& a_stream) override;  // 0xf63410

    QuatTransform_f63410    value;         // 18
    TransformDataPtr_f63410 data;          // 38
    std::uint8_t            unk40[0x06];   // 40
    bool                    isStaticPose;  // 46
};
static_assert(offsetof(NiTransformInterpolator, value) == 0x18, "NiTransformInterpolator::value offset");
static_assert(offsetof(NiTransformInterpolator, data) == 0x38, "NiTransformInterpolator::data offset");
static_assert(offsetof(NiTransformInterpolator, isStaticPose) == 0x46, "NiTransformInterpolator::isStaticPose offset");
