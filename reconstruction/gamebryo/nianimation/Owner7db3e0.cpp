// Source exposure: mixed (CrashLogger layouts; pinned-image observations; CrashLogger PDB names).
// Code origin: reconstruction from pinned-image observations; see Adapted bodies. Stamped as a twin of matched 0x422800 (gamebryo/nianimation/BShkFloatController_422800): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// SPDX-License-Identifier: CC0-1.0
// BGShkMatFadeController, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGShkMatFadeController::dtor_deleting; this unit is a near-copy of a matched function and keeps its
// placeholder class and code, so where CrashLogger's prototype or size differs, the function is followed.
// 0x7db3e0 Owner7db3e0::~Owner7db3e0
// CI hash: 0x7db3e0 ??_GOwner7db3e0@@UEAAPEAXI@Z
#include "Owner7db3e0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Owner7db3e0::Owner7db3e0() = default;

// The CrashLogger name dtor_deleting is this class's compiler-generated deleting destructor.
Owner7db3e0::~Owner7db3e0() = default;
