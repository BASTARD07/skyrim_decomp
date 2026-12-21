// Source exposure: mixed (pinned-image observations; PDB facts).
// Code origin: original; target observations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSLegalDocument::BSLegalDocument: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStringT, Set, pString, sLen, sMaxLen: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LegalString, g_legalDocumentDefault, unk00, unk04, title, body, accept, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LegalString
{
public:
    explicit LegalString(const char* a_value)
        : pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_value, 0);
    }
    ~LegalString();

    bool Set(const char* a_string, std::uint32_t a_maxLen);  // external

    char*          pString;  // 00
    std::uint16_t  sLen;     // 08
    std::uint16_t  sMaxLen;  // 0A
};

// external
extern const char g_legalDocumentDefault[];

namespace BSPlatform
{
    class BSLegalDocument
    {
    public:
        BSLegalDocument();  // compared: 0x125c280

        std::int32_t  unk00;   // 00
        std::int32_t  unk04;   // 04
        LegalString   title;   // 08
        LegalString   body;    // 18
        LegalString   accept;  // 28
        void*         unk38;   // 38
    };
    static_assert(offsetof(BSLegalDocument, unk38) == 0x38, "unk38 offset");
}
