// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger names).
// Code origin: drafted from the pinned image listing, except the string and array classes and Function2fd880, which follow the sources named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStaticStringT::Set and CopyFrom from the merged unit unmapped/support/BSStringT_19ebc0.h; the rest of BSStaticStringT and BSScrapArray::Add from the merged header gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h, which follows the first cited sibling file (CC0-1.0); Function2fd880 and HasSearchableBase from the merged unit bsscript/TESObjectREFR_2fd880.h; BSFixedString::c_str is the one of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2_mbsscraparray-bstarray.cpp:282
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b62250.cpp:118 resembles BSStaticStringT::BSStaticStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d80000_4_f4_mbsscraparray-bstarray-hkdisablemathconstructors.cpp:50 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESForm, TESBoundObject, FormType, OBJ_REFR, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Activator, Container, Door, MovableStatic, Projectile, Hazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, objectReference, angle, location, TESObjectREFR::data, x, y, z, BSFixedString, BSFixedString::_data, c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _allocator, _data, _capacity, _size, a_num, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PopulateGraphProjectsToLoad: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that this function is the one of that name is a guess
// BSStaticStringT, cBuffer, pString, sLen, sMaxLen, BSScrapArray, BSTArrayAllocatorFunctor, allocator, AddUninitialized, Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AnimationSystemUtils, RetrieveBehaviorGraphDataFrom3D, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStaticStringT::Set: SYMBOLS(tesv-2013-map); as in the merged unit unmapped/support/BSStringT_19ebc0.h
// CopyFrom, sourceLength, copied, a_maxLength, a_length: GUESS(low); the names of the merged unit unmapped/support/BSStringT_19ebc0.h
// Function2fd880, HasSearchableBase, Function2eeb70, searchable, name, result, a_root, a_sink: GUESS(low); the names of the merged units bsscript/TESObjectREFR_2fd880.h and skyrim_shared/refs/TESObjectREFR_2eeb70.h
// ap3D, arProjects, a_object, a_modelName, a_outGraphPath, GetText, a_text, a_other, a_item, a_allocator, a_allocSize, a_itemSize, a_elementSize, functor, slot, base, size, unk00, unk20, unk30, unk38: GUESS(low)
// TESObjectCELL, LOADED_REF_DATA, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, unk94, unk98: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

class NiAVObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

enum class FormType : std::uint8_t
{
    Activator = 0x18,
    Container = 0x1C,
    Door = 0x1D,
    MovableStatic = 0x24,
    Projectile = 0x32,
    Hazard = 0x33,
};

class BSFixedString
{
public:
    // Starts empty.
    BSFixedString() : _data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    const char* c_str() const { return _data; }

    const char* _data;  // 00
};

// A string that keeps its characters in the object, as long as they fit.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    // Starts empty.
    BSStaticStringT() : pString(nullptr), sLen(0), sMaxLen(0) {}
    // Copies the text.
    BSStaticStringT(const BSStaticStringT& a_other) : pString(nullptr), sLen(0), sMaxLen(0) { Set(a_other.GetText(), 0); }
    // Forgets the text.
    ~BSStaticStringT()
    {
        if (pString) {
            pString = nullptr;
        }
    }

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // own body at 0x19ebc0, compared in the merged unit unmapped/support/BSStringT_19ebc0.h; called out of line here

    // The text, never null.
    const char* GetText() const { return pString ? pString : ""; }

private:
    // Copies characters from a source that may overlap the storage, ends them and returns the length to record.
    std::uint16_t CopyFrom(const char* a_text, std::uint32_t a_length)
    {
        if (sMaxLen >= 1) {
            if (pString > a_text && pString <= a_text + a_length) {
                memmove_s(pString, sMaxLen, a_text, a_length);
            } else if (pString != a_text) {
                memcpy_s(pString, sMaxLen, a_text, a_length);
            }
            pString[a_length] = 0;
            return static_cast<std::uint16_t>(a_length <= 0xFFFF ? a_length : 0xFFFF);
        }
        return 0;
    }

    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};

// Replaces the text, cutting it to the storage and to a_maxLength when that is not zero.
// Returns whether any characters were to be copied.
template <std::uint32_t N>
inline bool BSStaticStringT<N>::Set(const char* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t sourceLength = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
    std::uint32_t       size = (a_maxLength ? a_maxLength : sourceLength) + 1;
    if (size > sMaxLen) {
        pString = cBuffer;
        sMaxLen = static_cast<std::uint16_t>(N);
        size = std::min(size, static_cast<std::uint32_t>(sMaxLen));
    }

    const std::uint32_t copied = size <= sourceLength ? size - 1 : sourceLength;
    if (pString) {
        if (a_text) {
            sLen = CopyFrom(a_text, copied);
        } else if (size) {
            pString[0] = 0;
            sLen = 0;
        } else {
            pString = nullptr;
            sLen = 0;
            sMaxLen = 0;
        }
    }
    return copied != 0;
}
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elementSize) const = 0;
        virtual void Deallocate() const = 0;
        // Holds nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// Passes an array's storage requests on to its allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the allocator to call.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) const override;
    void Deallocate() const override;
    // Holds nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* allocator;  // 08
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        std::uint32_t slot;
        {
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
            slot = AddUninitialized(functor, _capacity, sizeof(T));
        }
        if (slot != static_cast<std::uint32_t>(-1)) {
            new (static_cast<T*>(_data) + slot) T(a_item);
        }
    }
};

namespace AnimationSystemUtils
{
    bool RetrieveBehaviorGraphDataFrom3D(const NiAVObject* a_object, const char* a_modelName, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view of a form; no virtual function is used here.
class TESForm
{
public:
    void*         unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of an object reference.
class TESObjectREFR : public TESForm
{
public:
    // True when the base object exists and has one of six form types.
    bool HasSearchableBase() const
    {
        const TESBoundObject* base = data.objectReference;
        return base && (base->formType == FormType::Activator || base->formType == FormType::Container ||
                        base->formType == FormType::Door || base->formType == FormType::MovableStatic ||
                        base->formType == FormType::Projectile || base->formType == FormType::Hazard);
    }

    const char* Function2eeb70() const;  // callee at 0x2eeb70; guess: the path of the base form's model

    // Looks up the behaviour graph project of a 3D object, with the base form's model as a second source, and
    // writes its path to a_sink. Returns whether there is one.
    bool Function2fd880(const NiAVObject* a_root, BSStaticStringT<260>& a_sink) const
    {
        const bool    searchable = HasSearchableBase();
        BSFixedString name;
        bool          result = false;
        if (AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D(a_root, searchable ? Function2eeb70() : nullptr, name)) {
            result = true;
            a_sink.Set(name.c_str(), 0);
        }
        return result;
    }

    bool PopulateGraphProjectsToLoad(const NiAVObject* ap3D, BSScrapArray<BSStaticStringT<260>>& arProjects) const;  // compared: 0x2fc9e0

    std::uint64_t    unk20[2];      // 20
    std::uint64_t    unk30;         // 30
    std::uint64_t    unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70
    std::uint16_t    refScale;      // 90
    std::int8_t      modelState;    // 92
    bool             preDestroyed;  // 93
    std::uint32_t    unk94;         // 94
    std::uint64_t    unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
