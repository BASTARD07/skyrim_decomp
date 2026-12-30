// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCompoundFrustum, RemoveEmptyGroups, BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, functionOperators, freeOp, type: CRASHLOGGER_PDB(59818@2026.10.24)
// unrecovered00, unrecovered04, unrecovered30: GUESS(low) STANDIN
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); declared and labelled in the included bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"
#include "../../bscore/BSTArray.h"

struct BSCompoundFrustumOperator
{
    BSCompoundFrustumOperatorType type;
    std::uint8_t unrecovered04[0x08];
};
static_assert(sizeof(BSCompoundFrustumOperator) == 0x0C, "BSCompoundFrustumOperator size");

static_assert(sizeof(BSTArray<BSCompoundFrustumOperator>) == 0x18, "BSTArray size");

class BSCompoundFrustum
{
public:
    void RemoveEmptyGroups();

    std::uint8_t unrecovered00[0x18];
    BSTArray<BSCompoundFrustumOperator> functionOperators;
    std::uint8_t unrecovered30[0x8C];
    int freeOp;
};
static_assert(offsetof(BSCompoundFrustum, functionOperators) == 0x18, "BSCompoundFrustum::functionOperators offset");
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum::freeOp offset");
