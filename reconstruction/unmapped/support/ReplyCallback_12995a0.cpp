// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12995a0 bnet::VoidReplyCallback::MoveToNew
// CI hash: 0x12995a0 ?MoveToNew@?$ReplyCallback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@SAPEAV12@$$QEAV12@@Z
// 0x12a7900 bnet::AcceptDocumentsCallback::CloneOf
// CI hash: 0x12a7900 ?CloneOf@?$ReplyCallback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@SA?AV?$UniquePtr@V?$ReplyCallback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@2@AEBV12@@Z
// 0x12ae690 bnet::AcceptDocumentsCallback::Clone
// CI hash: 0x12ae690 ?Clone@?$ReplyCallback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@UEBA?AV?$UniquePtr@V?$ReplyCallback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@2@XZ
// Adapted bodies: none
#include "ReplyCallback_12995a0.h"

namespace bnet {

// The virtual twin of MoveToNew is only declared in this file, which does not emit it.
extern template UniquePtr<VoidReplyCallback> VoidReplyCallback::MoveToHeap();

// Each copies or moves a callback into a new heap object; the bodies are in the header.
template UniquePtr<AcceptDocumentsCallback> AcceptDocumentsCallback::CloneOf(const AcceptDocumentsCallback&);
template UniquePtr<AcceptDocumentsCallback> AcceptDocumentsCallback::Clone() const;
template VoidReplyCallback* VoidReplyCallback::MoveToNew(VoidReplyCallback&&);

}  // namespace bnet
