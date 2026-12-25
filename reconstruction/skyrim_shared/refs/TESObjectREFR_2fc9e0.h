// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger names).
// Code origin: drafted from the pinned image listing, except the string class and Function2fd880, which follow the sources named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStaticStringT::Set and CopyFrom from the merged unit unmapped/support/BSStringT_19ebc0.h; the rest of BSStaticStringT from the merged header gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h, which follows f4blk_140810000_d_f4.cpp:50 (CC0-1.0); Function2fd880 and HasSearchableBase from the merged unit bsscript/TESObjectREFR_2fd880.h; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2_mbsscraparray-bstarray.cpp:282
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b62250.cpp:118 resembles BSStaticStringT::BSStaticStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// apRoot3D, arProjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSStaticStringT, cBuffer, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AnimationSystemUtils, RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStaticStringT::Set: SYMBOLS(tesv-2013-map); as in the merged unit unmapped/support/BSStringT_19ebc0.h
// CopyFrom, sourceLength, copied, a_maxLength, a_length: GUESS(low); the names of the merged unit unmapped/support/BSStringT_19ebc0.h
// Function2fd880, Function2eeb70, searchable, name, result, a_root, a_sink: GUESS(low); the names of the merged units bsscript/TESObjectREFR_2fd880.h and skyrim_shared/refs/TESObjectREFR_2eeb70.h
// size, a_object, a_modelName, a_outGraphPath, GetText, a_text, a_other, base: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../bscore/BSTArray_301750.h"
#include "TESObjectREFR_180a90.h"
#include "../forms/TESBoundObject_2ffd70.h"
#include "../../bscore/BSFixedString.h"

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

    // Replaces the text; the body is below and follows the merged unit unmapped/support/BSStringT_19ebc0.h.
    bool Set(const char* a_text, std::uint32_t a_maxLength);  // own body at 0x19ebc0, compared in the merged unit unmapped/support/BSStringT_19ebc0.h; called here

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

namespace AnimationSystemUtils
{
    bool RetrieveBehaviorGraphDataFrom3D(const NiAVObject* a_object, const char* a_modelName, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

// True when the base object exists and has one of six form types.
inline bool TESObjectREFR::HasSearchableBase() const
{
    const TESBoundObject* base = data.objectReference;
    return base && (base->formType == FormType::Activator || base->formType == FormType::Container ||
                    base->formType == FormType::Door || base->formType == FormType::MovableStatic ||
                    base->formType == FormType::Projectile || base->formType == FormType::Hazard);
}

// Looks up the behaviour graph project of a 3D object, with the base form's model as a second source, and
// writes its path to a_sink. Returns whether there is one.
inline bool TESObjectREFR::Function2fd880(const NiAVObject* a_root, BSStaticStringT<260>& a_sink) const
{
    const bool    searchable = HasSearchableBase();
    BSFixedString name;
    bool          result = false;
    if (AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D(a_root, searchable ? Function2eeb70() : nullptr, name)) {
        result = true;
        a_sink.Set(name.value, 0);
    }
    return result;
}
