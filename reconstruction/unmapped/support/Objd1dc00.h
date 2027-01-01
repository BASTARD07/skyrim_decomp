// Source exposure: mixed (pinned image listing and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASStringContext, globalContext, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Packaged1dc00, context, prototype, Objd1dc00, Functiond1dc00, root, path: GUESS(low) STANDIN
// length, part, CollectedPtr, current, Share, buffer, next: GUESS(low) STANDIN
// get: GUESS(low); via CollectedPtr in GASFnCall_d0c840.h
// strchr, memcpy: OBSERVED; import stubs at 0x15a97e0 and 0x15a97ec
// span, count, value, child, key, CreateString: GUESS(low) STANDIN
// GetMember, ToObject_d0e3b0, Adopt, SetMember, Assign: GUESS(low) STANDIN
#pragma once

#include "thirdparty/scaleform/GASFnCall_d0c840.h"

// Typed view of the constructor in FreeFunction_d11080.h. The package
// adds no fields to the script object layout used by GASFnCall_d0c840.h.
struct Packaged1dc00 : GASObject
{
    Packaged1dc00(GASStringContext* context, GASObject* prototype); // callee at 0xd11080
};

struct Objd1dc00 : GASStringContext
{
    GASObject* Functiond1dc00(GASObject* root, GASObject* prototype, const char* path);
};
