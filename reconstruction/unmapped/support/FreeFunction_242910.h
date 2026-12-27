// Source exposure: binary-analysis (the pinned image listing; this project's headers of 0x242ac0 and 0xbc8c30).
// Code origin: adapted from this project's reconstruction of 0x242ac0 (unmapped/support/FreeFunction_242ac0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function242910, TryLoadAndWait, a_manager: GUESS(low)
// Req_242ac0, Key_242ac0, Manager_242ac0, g_usePrimary_242ac0, g_mgr_242ac0, g_primaryId_242ac0, g_secondaryId_242ac0: from unmapped/support/FreeFunction_242ac0.h, labelled there
// kPending, g_waitForRequest2079500: from gamebryo/nianimation/EntryDatabase_bc8c30.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/EntryDatabase_bc8c30.h"
#include "FreeFunction_242ac0.h"

std::uint32_t Function242910(const Req_242ac0* a_req, void* a_outBuf);  // compared: 0x242910
