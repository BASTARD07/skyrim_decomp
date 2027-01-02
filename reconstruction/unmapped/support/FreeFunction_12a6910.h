// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, CrashLogger PDB names; this project's unit for 0x133d380; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// LegalReply12a6910, LegalDocument12a6910, LegalDocuments12a6910, LegalAgent12a6910: GUESS(low) STANDIN
// LegalCallback12a6910, begin, unk00, end, a_document, a_other, unk04, title, body, accept, longText, item, count, i, Sort, compare, Forward_1257f80, a_client, a_id, FinishListRequest, a_requestId, a_reply, a_result, a_info, base, request, code, documents, document: GUESS(low)
// BSLegalDocument: EXE_RTTI; from the type of the request
// AccountAgent, client, OwnedText_125c3c0, BSPlatform, BNetResult, BSTArray, BSTArrayHeapAllocator, Buffer12b1c20, Item12b1c20, unk08, unk20, Function12b1c20, LegalString, QItems, QSize, iSize, Comp_12a71b0, Function12a71b0, HeapSortArray, Entry_12a71b0, Obj1252f90, bnet, HttpResponseInfo, LogResponse_12b1ec0, BSAsyncRequestBase, FindRequest_12b2b60, BSAsyncRequest, LookupCode_12b4840, AddUnchecked, callback: from the included headers, labelled there
#pragma once

#include "BSLegalDocument_125c280.h"
#include "FreeFunction_12a71b0.h"
#include "FreeFunction_12b1c20.h"
#include "LegalDocument_125c3c0.h"
#include "AccountAgent.h"
#include "Obj1252f90.h"
#include "Target12c24e0_12c18c0.h"

#include <cstdint>
#include <functional>

// The function that a request for a list of legal documents keeps.
using LegalCallback12a6910 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator>&)>;

// The documents of the reply. The merged Buffer12b1c20 has room for two documents; here only the first one is asked for.
struct LegalReply12a6910 : Buffer12b1c20
{
    // The first document and the place after the last one.
    const Item12b1c20* begin() const { return unk00 != unk08 ? unk00 : unk20; }
    const Item12b1c20* end() { return Function12b1c20(this); }
};

// A document as the game keeps it. Merged classes with this layout lack something that is needed here: LegalNote_125c310 has the first
// constructor but not the second, and only declares how its long text is released; Obj125c6d0 has the second constructor but not the first, and
// does not release its long text; LegalDocument_125c3c0 has that release, but its one constructor copies the long text;
// BSPlatform::BSLegalDocument of BSLegalDocument_125c280.h has only the default constructor, and TargetDocument_125c8a0 has none.
class LegalDocument12a6910
{
public:
    explicit LegalDocument12a6910(const Item12b1c20& a_document);    // callee at 0x125c310, declared only; in the merged LegalNote_125c310 with an untyped pointer
    // Takes the long text away from a_other. The merged Function125c6d0 says so with a reference that is not const, but the array has one.
    LegalDocument12a6910(const LegalDocument12a6910& a_other);       // callee at 0x125c6d0, declared only

    std::int32_t      unk00;     // 00
    std::int32_t      unk04;     // 04
    LegalString       title;     // 08
    LegalString       body;      // 18
    LegalString       accept;    // 28
    OwnedText_125c3c0 longText;  // 38
};
static_assert(sizeof(LegalDocument12a6910) == 0x40, "the step between two documents");

// The documents of a reply.
class LegalDocuments12a6910 : public BSTArray<LegalDocument12a6910, BSTArrayHeapAllocator>
{
public:
    // Destroys the documents and gives the storage back.
    ~LegalDocuments12a6910()
    {
        LegalDocument12a6910* item = QItems();
        if (item) {
            const std::uint32_t count = QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~LegalDocument12a6910();
                ++item;
            }
            Free();
            iSize = 0;
        }
    }

    // Sorts the documents by their second number.
    void Sort()
    {
        const Comp_12a71b0 compare = {};
        if (QSize() > 1) {
            Function12a71b0(reinterpret_cast<HeapSortArray<Entry_12a71b0>&>(*this), compare, 0, QSize() - 1);
        }
    }
};

// guess: drops the request. Merged as ForwardLeaf1257f80::Forward, a member with an untyped pointer.
void Forward_1257f80(Obj1252f90* a_client, std::uint64_t a_id);  // callee at 0x1257f80, declared only

// A way to ask for legal documents, for one account. The merged bnet::Legal of Legal_12a5670.h is the same kind of object, in a header with
// an array class of its own. The merged RelayTarget_12af7a0::Deliver is this function with untyped parameters.
struct LegalAgent12a6910 : AccountAgent
{
    // Takes the reply to a request.
    void FinishListRequest(std::uint64_t a_requestId, LegalReply12a6910* a_reply, std::uint64_t a_result, const bnet::HttpResponseInfo& a_info);  // compared: 0x12a6910
};
