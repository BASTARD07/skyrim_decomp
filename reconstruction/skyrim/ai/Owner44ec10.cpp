// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, ShouldBeLimited: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Projectile::ShouldBeLimited; this unit is a near-copy of a matched function and keeps its
// placeholder class and code, so where CrashLogger's prototype or size differs, the function is followed.
// Code origin: original reconstruction from the pinned image and community declarations. Stamped as a twin of matched 0x44e660 (skyrim/ai/BGSPackageDataBool): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; CrashLogger PDB names).
// 0x44ec10 Owner44ec10::~Owner44ec10
// CI hash: 0x44ec10 ??_GOwner44ec10@@UEAAPEAXI@Z
#include "Owner44ec10.h"

// Emits the vftable and its scalar deleting destructor.
Owner44ec10::Owner44ec10()
{
}

// guess: a near twin of matched code; its role here is not established.
Owner44ec10::~Owner44ec10()
{
    flags08.bits &= ~std::uint64_t{3};
}
