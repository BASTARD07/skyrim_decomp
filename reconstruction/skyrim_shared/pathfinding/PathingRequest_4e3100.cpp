// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// 0x4e3100 BSTDerivedCreator<PathingRequest, BSPathingRequest>::Create
// CI hash: 0x4e3100 ?Create@?$BSTDerivedCreator@VPathingRequest@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// 0x4f7720 BSTDerivedCreator<PathingRequestFlyTakeOff, BSPathingRequest>::Create
// CI hash: 0x4f7720 ?Create@?$BSTDerivedCreator@VPathingRequestFlyTakeOff@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "PathingRequest_4e3100.h"

// The explicit instances emit the creators' vftables and their functions.
template struct BSTDerivedCreator<PathingRequest, BSPathingRequest>;
template struct BSTDerivedCreator<PathingRequestFlyTakeOff, BSPathingRequest>;
