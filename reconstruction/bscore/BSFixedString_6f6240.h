// Source exposure: mixed (community declarations; sibling sources, found by the origin check only; the pinned image listing).
// Code origin: declarations, except the destructor, which follows the community body
// Adapted bodies: BSFixedString::~BSFixedString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 resembles BSFixedString::~BSFixedString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// detail::BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::try_release, BSFixedString::_data, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the release is one call here
// The string class in the community's own spelling, with its inline destructor. The merged bscore/BSFixedString.h has a class of the same name outside the namespace, whose destructor is a call.
#pragma once

namespace detail
{
    // A pooled string.
    template <class CharT>
    class BSFixedString
    {
    public:
        BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
        // Gives the pooled text back.
        ~BSFixedString() { try_release(); }

        // noexcept: the image's own copy of the destructor at 0x1c69f0 (merged as LeafForward1c69f0) only passes on to this call and has no
        // exception data of its own; the merged unit skyrim/papyrus/FreeFunction_a45890.h declares it the same way.
        void try_release() noexcept;  // callee at 0xeb1100

        const CharT* _data;  // 00
    };
}
static_assert(sizeof(detail::BSFixedString<char>) == 0x8, "BSFixedString size");
