// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names and sibling symbol-file names as used by merged units; the pinned image listing).
// Code origin: declarations adapted from the cited sibling file and from the merged units of these classes; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline members of NiPathInterpolator, NiTFlags, NiPosKey and NiPosData and NiPointer::operator= from f4_decomp f4blk_141c20000_1_f5_mnipoint3ops.cpp:199 (CC0-1.0); NiPosData::operator new as in the merged NiPosData_f71af0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_1_f5_mnipoint3ops.cpp:199
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_1_f4.cpp:1245 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:22 resembles NiTFlags::SetBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:49 resembles NiTFlags::GetBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_0_f2.cpp:272 resembles NiPosKey::GetKeyAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:142 resembles NiPosData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathinterpolator.cpp:471 resembles NiPathInterpolator::SetCVDataNeedsUpdate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPathInterpolator, NiKeyBasedInterpolator, NiPosData: EXE_RTTI
// NiPosKey, NiAnimationKey, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator, NiInterpolator::lastTime, NiPointer, _ptr, a_ptr, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReplacePathKeys, pkKeys, uiNumKeys, eType, SetOpenCurve, bOpen, SetCVDataNeedsUpdate, bUpdate, GetConstVelocity, SetConstantVelocityData, CVDATA_DIRTY_MASK, OPENCURVE_MASK, CONSTVELOCITY_MASK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTFlags, SetBit, GetBit, bVal, uMask, m_uFlags, KeyType, GetKeySize, GetCurvatureFunction, CurvatureFunction, GetKeyAt, uiIndex, ucKeySize, GetPos, m_fTime, m_Pos, ReplaceAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastPathIdx, lastPctIdx, partialLength, totalLength, maxBankAngle, smoothing, followAxis, maxCurvature, flags: SYMBOLS(fo4-pdb)
// pathData, percentData, numKeys, keys, type, keySize, g_posKeyCurvatureTable331df50, g_posKeySizeTable331eb86, a_keys, a_count, a_size, old, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiFloatData;

struct NiPoint3
{
    // Two points differ when any coordinate does.
    bool operator!=(const NiPoint3& a_rhs) const { return x != a_rhs.x || y != a_rhs.y || z != a_rhs.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A pointer that counts references on assignment.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the new object and gives back the one to the old object.
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* old = _ptr;
            if (a_ptr) {
                // other threads count references in the same word
                _InterlockedIncrement(reinterpret_cast<long*>(&a_ptr->_refCount));
            }
            _ptr = a_ptr;
            if (old) {
                // other threads count references in the same word
                const long count = _InterlockedDecrement(reinterpret_cast<long*>(&old->_refCount));
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// A word of flags.
template <class T>
class NiTFlags
{
public:
    // Sets or clears the bits of a mask.
    void SetBit(bool bVal, T uMask)
    {
        if (bVal) {
            m_uFlags |= uMask;
        } else {
            m_uFlags &= ~uMask;
        }
    }
    // Tells whether a bit of a mask is set.
    bool GetBit(T uMask) const { return (m_uFlags & uMask) != 0; }

    T m_uFlags;  // 00
};

class NiAnimationKey
{
public:
    enum KeyType : std::int32_t
    {
        NOINTERP,
        LINKEY,
        BEZKEY,
        TCBKEY,
        EULERKEY,
        STEPKEY,
        NUMKEYTYPES
    };

    float m_fTime;  // 00
};

// One routine per key type, each computing a curvature value from a key array and its key count.
extern float (*g_posKeyCurvatureTable331df50[NiAnimationKey::NUMKEYTYPES])(void* a_keys, std::uint32_t a_count);
// The size in bytes of a position key, one small number per key type.
extern const std::uint8_t g_posKeySizeTable331eb86[NiAnimationKey::NUMKEYTYPES];

// A position at a time; keys of the richer types carry more data behind it.
class NiPosKey : public NiAnimationKey
{
public:
    using CurvatureFunction = float (*)(void* a_keys, std::uint32_t a_count);

    static std::uint8_t      GetKeySize(KeyType eType) { return g_posKeySizeTable331eb86[eType]; }
    static CurvatureFunction GetCurvatureFunction(KeyType eType) { return g_posKeyCurvatureTable331df50[eType]; }

    // Finds a key in an array. How far apart the keys lie depends on their type, so the distance is only known at run time.
    const NiPosKey* GetKeyAt(std::uint32_t uiIndex, std::uint8_t ucKeySize) const
    {
        return reinterpret_cast<const NiPosKey*>(reinterpret_cast<const char*>(this) + uiIndex * ucKeySize);
    }
    const NiPoint3& GetPos() const { return m_Pos; }

    NiPoint3 m_Pos;  // 04
};
static_assert(sizeof(NiPosKey) == 0x10, "NiPosKey size");

class NiPosData : public NiObject
{
public:
    // Objects of this class live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // No keys yet.
    NiPosData() : numKeys(0), keys(nullptr), type(NiAnimationKey::NOINTERP), keySize(0) {}

    void ReplaceAnim(NiPosKey* pkKeys, std::uint32_t uiNumKeys, NiAnimationKey::KeyType eType);  // callee at 0xf71860

    std::uint32_t           numKeys;  // 10
    NiPosKey*               keys;     // 18
    NiAnimationKey::KeyType type;     // 20
    std::uint8_t            keySize;  // 24
};
static_assert(sizeof(NiPosData) == 0x28, "NiPosData size");

// Partial view: the slots added by the class are left out.
class NiInterpolator : public NiObject
{
public:
    float lastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiKeyBasedInterpolator : public NiInterpolator
{
};

// Partial view: the slots added by the class are left out.
class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    static constexpr std::uint16_t CVDATA_DIRTY_MASK = 0x0001;
    static constexpr std::uint16_t OPENCURVE_MASK = 0x0002;
    static constexpr std::uint16_t CONSTVELOCITY_MASK = 0x0010;

    void ReplacePathKeys(NiPosKey* pkKeys, std::uint32_t uiNumKeys, NiAnimationKey::KeyType eType);  // compared: 0xf65430

    void SetOpenCurve(bool bOpen) { flags.SetBit(bOpen, OPENCURVE_MASK); }
    void SetCVDataNeedsUpdate(bool bUpdate) { flags.SetBit(bUpdate, CVDATA_DIRTY_MASK); }
    bool GetConstVelocity() const { return flags.GetBit(CONSTVELOCITY_MASK); }
    void SetConstantVelocityData();  // callee at 0xf66a40

    NiTFlags<std::uint16_t> flags;          // 18
    std::uint32_t           lastPathIdx;    // 1C
    std::uint32_t           lastPctIdx;     // 20
    NiPointer<NiPosData>    pathData;       // 28
    NiPointer<NiFloatData>  percentData;    // 30
    float*                  partialLength;  // 38
    float                   totalLength;    // 40
    float                   maxBankAngle;   // 44
    float                   smoothing;      // 48
    std::int16_t            followAxis;     // 4C
    float                   maxCurvature;   // 50
};
static_assert(offsetof(NiPathInterpolator, flags) == 0x18, "flags offset");
static_assert(offsetof(NiPathInterpolator, pathData) == 0x28, "pathData offset");
static_assert(offsetof(NiPathInterpolator, maxCurvature) == 0x50, "maxCurvature offset");
