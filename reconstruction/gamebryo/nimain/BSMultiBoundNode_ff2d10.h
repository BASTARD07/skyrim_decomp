// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// NiRefObject, BSMultiBound, NiPointer, BSNiNode, BSMultiBoundNode, BSMultiBoundNode::~BSMultiBoundNode, DeleteThis, DecRefCount, m_uiRefCount, m_pObject, m_spMultiBound, pad08: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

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

class BSMultiBound : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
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

class BSNiNode
{
public:
    virtual ~BSNiNode();

private:
    std::uint8_t pad08[0x120];
};

class BSMultiBoundNode : public BSNiNode
{
public:
    ~BSMultiBoundNode() override;

private:
    NiPointer<BSMultiBound> m_spMultiBound;
};
