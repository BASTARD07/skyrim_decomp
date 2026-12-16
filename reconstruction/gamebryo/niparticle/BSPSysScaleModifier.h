// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, SaveBinary: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ParticleScaleData, scaleData: STANDIN GUESS(low)
// NiPSysModifier, BSFixedString, NiRefObject, NiObject, ORDER, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysScaleModifier::BSPSysScaleModifier: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPointer::NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiStream;
class NiParticleSystem;

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    BSFixedString(const char* a_string);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);

    const char* data;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;
};

enum class ORDER : std::uint32_t
{
    kGeneral = 3000
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);
    ~NiPSysModifier() override;

    virtual void SaveBinary(NiStream& a_stream);

    BSFixedString name;
    ORDER order;
    std::uint32_t unk1C;
    NiParticleSystem* target;
    bool active;
    std::uint8_t pad29[7];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class ParticleScaleData : public NiRefObject
{
public:
    void SaveBinary(NiStream& stream);
};

template <class T>
class NiPointer
{
public:
    NiPointer() : value(nullptr) {}
    NiPointer(T* a_ptr) : value(a_ptr)
    {
        if (value) {
            // atomic object refcount increment
            // volatile: the interlocked intrinsics take a volatile long pointer
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&value->refCount));
        }
    }
    T* operator->() const { return value; }

    T* value;
};

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    BSPSysScaleModifier(const char* a_name, ParticleScaleData* a_scaleData);
    void SaveBinary(NiStream& stream) override;

private:
    NiPointer<ParticleScaleData> scaleData;
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier size");
