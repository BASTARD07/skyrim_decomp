// Source exposure: mixed (pinned-image observations; PDB facts).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x125c280 BSPlatform::BSLegalDocument::BSLegalDocument
// Adapted bodies: none
#include "BSLegalDocument_125c280.h"

// Starts with an unset id and a default count, three default text fields and no pending data.
BSPlatform::BSLegalDocument::BSLegalDocument()
    : unk00(-1), unk04(5), title(g_legalDocumentDefault), body(g_legalDocumentDefault), accept(g_legalDocumentDefault), unk38(nullptr)
{
}
