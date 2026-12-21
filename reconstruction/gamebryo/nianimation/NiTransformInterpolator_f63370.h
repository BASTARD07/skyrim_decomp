// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// NiCloningProcess, NiRefObject, NiTransformData, NiPointer, NiPoint3, NiQuaternion, NiQuatTransform, NiKeyBasedInterpolator, NiTransformInterpolator, NiTransformInterpolator::CopyMembers, CopyMembers, DeleteThis, IncRefCount, DecRefCount, m_uiRefCount, m_pObject, m_kTranslate, m_kRotate, m_fScale, m_kTransformValue, m_spData, m_usLastTransIdx, m_usLastRotIdx, m_usLastScaleIdx, pad00: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiCloningProcess;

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

class NiTransformData : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& other)
    {
        if (m_pObject != other.m_pObject)
        {
            T* old = m_pObject;
            T* ptr = other.m_pObject;
            if (ptr)
            {
                ptr->IncRefCount();
            }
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
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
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

struct NiQuatTransform
{
    NiPoint3 m_kTranslate;
    NiQuaternion m_kRotate;
    float m_fScale;
};

class NiKeyBasedInterpolator
{
public:
    void CopyMembers(NiKeyBasedInterpolator* dest, NiCloningProcess& clone);

private:
    std::uint8_t pad00[0x18];
};

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    void CopyMembers(NiTransformInterpolator* dest, NiCloningProcess& clone);

private:
    NiQuatTransform m_kTransformValue;
    NiPointer<NiTransformData> m_spData;
    std::uint16_t m_usLastTransIdx;
    std::uint16_t m_usLastRotIdx;
    std::uint16_t m_usLastScaleIdx;
};
