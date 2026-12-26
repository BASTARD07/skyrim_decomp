// Source exposure: mixed (the pinned image listing; type information of the image, through a matched unit; through the included headers: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: written from the pinned image listing; the class, the string and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x584ba0 BSPlatform::BSUserContent::BSUserContent
// CI hash: 0x584ba0 ??0BSUserContent@BSPlatform@@QEAA@AEBV01@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the copies of the arrays run; the bodies stand in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
#include "BSUserContent_584ba0.h"

// 0x584ba0
// Copies a piece of user content member by member: the texts and the arrays get storage of their own, the shared objects one more owner.
BSPlatform::BSUserContent::BSUserContent(const BSUserContent& a_other) = default;
