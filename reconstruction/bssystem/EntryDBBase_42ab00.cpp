// Source exposure: mixed (the pinned image listing and its run-time type information; through EntryDB_246130.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x42ab00 BSResource::EntryDBBase<BSResource::EntryDBTraits<BSFaceGenDB::FG::DBTraits, BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>>>::~EntryDBBase
// CI hash: 0x42ab00 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@FG@BSFaceGenDB@@V?$EntryDB@UDBTraits@FG@BSFaceGenDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0x51e3a0 BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSTerrainVisibilityDataDB::DBTraits, BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>>>::~EntryDBBase
// CI hash: 0x51e3a0 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSTerrainVisibilityDataDB@@V?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0xfd72c0 BSResource::EntryDBBase<BSResource::EntryDBTraits<BSTextureDB::DBTraits, BSResource::EntryDB<BSTextureDB::DBTraits>>>::~EntryDBBase
// CI hash: 0xfd72c0 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// BSTSingletonSDM::~BSTSingletonSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body in bscore/BSTSingletonSDM.h resembles it, nothing is adapted
// Adapted bodies: none
#include "EntryDBBase_42ab00.h"

template BSResource::EntryDBBase<BSResource::EntryDBTraits<BSFaceGenDB::FG::DBTraits, BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSTerrainVisibilityDataDB::DBTraits, BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BSTextureDB::DBTraits, BSResource::EntryDB<BSTextureDB::DBTraits>>>::~EntryDBBase();
