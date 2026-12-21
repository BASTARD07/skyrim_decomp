// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// NiPathInterpolator, NiPathInterpolator::NiPathInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPosData, NiFloatData, NiPointer, NiPoint3, NiQuaternion, NiKeyBasedInterpolator, kInvalidPoint3, kInvalidQuaternion, FreePartialLength, ClearCVData, DeleteThis, IncRefCount, DecRefCount, m_uiRefCount, m_pObject, m_uFlags, m_uiLastPathIdx, m_uiLastPctIdx, m_spPathData, m_spPctData, m_pfPartialLength, m_fTotalLength, m_fMaxCurvature, m_fSmoothing, m_sFollowAxis, m_fMaxBankAngle, m_eBankDir, m_kRotation, m_kPosition, m_fLastTime, pad08: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(&m_uiRefCount);
    }

    void DecRefCount()
    {
        // Atomically decrement the reference count and destroy on zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&m_uiRefCount));
        if (count == 0)
        {
            DeleteThis();
        }
    }

protected:
    volatile long m_uiRefCount;
};

class NiPosData : public NiRefObject
{
};

class NiFloatData : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* ptr = nullptr)
        : m_pObject(ptr)
    {
        if (m_pObject)
        {
            m_pObject->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
        }
    }

    NiPointer& operator=(T* ptr)
    {
        if (m_pObject != ptr)
        {
            if (ptr)
            {
                ptr->IncRefCount();
            }
            T* old = m_pObject;
            m_pObject = ptr;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

private:
    T* m_pObject;
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    float x;
    float y;
    float z;
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

extern NiPoint3 kInvalidPoint3;
extern NiQuaternion kInvalidQuaternion;
void FreePartialLength(float* ptr);

class NiKeyBasedInterpolator
{
public:
    NiKeyBasedInterpolator();
    virtual ~NiKeyBasedInterpolator();

private:
    std::uint8_t pad08[0x10];
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    NiPathInterpolator(NiPosData* posData, NiFloatData* pctData);

private:
    void ClearCVData()
    {
        if (m_pfPartialLength)
        {
            FreePartialLength(m_pfPartialLength);
            m_pfPartialLength = nullptr;
        }
    }
    std::uint16_t m_uFlags;
    std::uint32_t m_uiLastPathIdx;
    std::uint32_t m_uiLastPctIdx;
    NiPointer<NiPosData> m_spPathData;
    NiPointer<NiFloatData> m_spPctData;
    float* m_pfPartialLength;
    float m_fTotalLength;
    float m_fMaxCurvature;
    float m_fSmoothing;
    std::int16_t m_sFollowAxis;
    float m_fMaxBankAngle;
    std::int32_t m_eBankDir;
    NiQuaternion m_kRotation;
    NiPoint3 m_kPosition;
    float m_fLastTime;
};
