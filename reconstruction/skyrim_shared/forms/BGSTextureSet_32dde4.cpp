// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32dde4 BGSTextureSet deleting destructor, entered from the BSTextureSet base at 0x30
// CI hash: 0x32dde4 ??_EBGSTextureSet@@WDA@EAAPEAXI@Z
// Adapted bodies: none
#include "BGSTextureSet_32dde4.h"

// Not compared: defined so that the compiler emits the vftables and, for the second one, the
// compared function, which moves the pointer back by 0x30 and goes on to the deleting destructor.
BGSTextureSet::BGSTextureSet()
{
}

// Not compared: the members that the real destructor releases are not modelled.
BGSTextureSet::~BGSTextureSet()
{
}
