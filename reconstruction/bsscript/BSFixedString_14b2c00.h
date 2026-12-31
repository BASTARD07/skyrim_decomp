// Source exposure: mixed (pinned image listing, CrashLogger PDB names and layouts, community headers and a sibling resemblance).
// Code origin: original pooled string template from the Papyrus calls and VirtualMachine::CastObject.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::_data: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::_data, BSFixedString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::ReleaseEntry, CharT, a_other, a_left, a_right: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:58 resembles BSFixedString::~BSFixedString (not opened while drafting, nothing adapted, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 resembles BSFixedString::~BSFixedString (not opened while drafting, nothing adapted, CC0-1.0)
#pragma once

// The handle of a pooled string, under its PDB spelling BSFixedString<char>.
template <class CharT>
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    ~BSFixedString() { ReleaseEntry(); }

    // Equal pooled strings share one text.
    friend bool operator==(const BSFixedString& a_left, const BSFixedString& a_right) { return a_left._data == a_right._data; }

    const CharT* c_str() const { return _data; }

    // The release has a terminate state in the exception data at 0x14a1a00.
    void ReleaseEntry() noexcept;  // callee at 0xeb1100

    const CharT* _data;  // 00
};
static_assert(sizeof(BSFixedString<char>) == 0x08, "BSFixedString size is 0x08");
