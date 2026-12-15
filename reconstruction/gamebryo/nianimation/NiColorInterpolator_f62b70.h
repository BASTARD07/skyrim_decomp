// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack; one FNV sibling source file, momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicolorinterpolator.cpp, read while drafting).
// Code origin: original; the listing, the executable's RTTI and community declarations; the FNV sibling file named above was read to confirm the behaviour, and no code or names were taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorInterpolator, NiPoint3Interpolator, NiQuaternionInterpolator, NiKeyBasedInterpolator, NiInterpolator: EXE_RTTI
// NiRefObject, ::IncRefCount, ::DecRefCount, ::DeleteThis, ::_refCount, NiPointer, NiInterpolator::GetSequenceInterpolator, ::lastTime, NiColorInterpolator::colorData, ::lastIndex, NiColorData, NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPosData, NiRotData, NiPoint3Interpolator::posData, ::value, ::lastIndex, NiQuaternionInterpolator::rotData, ::value, ::lastIndex, GetSequenceData, NiRefObject::unk0C, NiInterpolator::unk14: GUESS(low); the data pointer and the index sit at the same offsets as NiColorInterpolator's
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicolorinterpolator.cpp:318 was read while drafting to confirm what NiColorInterpolator::GetSequenceInterpolator does; no code or names were taken from it (CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // atomic increment: objects are shared between threads
        // volatile: the interlocked intrinsic takes a volatile pointer; the count is shared across threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // atomic decrement: the last release deletes the object
        // volatile: the interlocked intrinsic takes a volatile pointer; the count is shared across threads.
        std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() = default;
    NiPointer(const NiPointer&) = delete;

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const noexcept { return _ptr != nullptr; }
    T* operator->() const noexcept { return _ptr; }

    T* _ptr{ nullptr };
};

class NiColorData : public NiRefObject
{
public:
    // Copy of the keys between two times; out of line in the image.
    void GetSequenceData(float a_start, float a_end, NiPointer<NiColorData>& a_out);
};

class NiPosData : public NiRefObject
{
public:
    void GetSequenceData(float a_start, float a_end, NiPointer<NiPosData>& a_out);
};

class NiRotData : public NiRefObject
{
public:
    void GetSequenceData(float a_start, float a_end, NiPointer<NiRotData>& a_out);
};

class NiInterpolator : public NiRefObject
{
public:
    virtual NiInterpolator* GetSequenceInterpolator(float a_start, float a_end);

    float lastTime;       // 10
    std::uint32_t unk14;  // 14
};

class NiKeyBasedInterpolator : public NiInterpolator
{
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class NiColorInterpolator : public NiKeyBasedInterpolator
{
public:
    NiInterpolator* GetSequenceInterpolator(float a_start, float a_end) override;

    NiColorA colorValue;               // 18
    NiPointer<NiColorData> colorData;  // 28
    std::uint32_t lastIndex;           // 30
};
static_assert(sizeof(NiColorInterpolator) == 0x38, "NiColorInterpolator size");

class NiPoint3Interpolator : public NiKeyBasedInterpolator
{
public:
    NiInterpolator* GetSequenceInterpolator(float a_start, float a_end) override;

    float value[4];                  // 18
    NiPointer<NiPosData> posData;    // 28
    std::uint32_t lastIndex;         // 30
};

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    NiInterpolator* GetSequenceInterpolator(float a_start, float a_end) override;

    float value[4];                  // 18
    NiPointer<NiRotData> rotData;    // 28
    std::uint32_t lastIndex;         // 30
};
