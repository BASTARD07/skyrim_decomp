// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// NiBoundingVolume, NiTArray, NiTPrimitiveArray, NiUnionBV, NiUnionBV::NiUnionBV, NiAllocBytes, m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, m_kBoundingVolume, m_uiWhichObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void* NiAllocBytes(std::size_t size);

class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume();
};

template <class T>
class NiTArray
{
public:
    NiTArray(std::uint32_t maxSize = 0, std::uint32_t growBy = 1)
    {
        m_usMaxSize = static_cast<std::uint16_t>(maxSize);
        m_usGrowBy = static_cast<std::uint16_t>(growBy);
        m_usSize = 0;
        m_usESize = 0;
        if (m_usMaxSize > 0)
        {
            m_pBase = static_cast<T*>(NiAllocBytes(sizeof(T) * m_usMaxSize));
        }
        else
        {
            m_pBase = nullptr;
        }
    }

    virtual ~NiTArray();

protected:
    T* m_pBase;
    std::uint16_t m_usMaxSize;
    std::uint16_t m_usSize;
    std::uint16_t m_usESize;
    std::uint16_t m_usGrowBy;
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    NiTPrimitiveArray(std::uint32_t maxSize = 0, std::uint32_t growBy = 1)
        : NiTArray<T>(maxSize, growBy)
    {
    }

    ~NiTPrimitiveArray() override;
};

class NiUnionBV : public NiBoundingVolume
{
public:
    NiUnionBV();

private:
    NiTPrimitiveArray<NiBoundingVolume*> m_kBoundingVolume;
    std::uint32_t m_uiWhichObject;
};
