// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectCtorFunction: GUESS(low) STANDIN; the script class whose constructor function reaches Functiond12ea0
// Functiond12ea0, kConstructorName, a_call: GUESS(low)
#pragma once

#include "GASPrototypeBase_d13210.h"
#include "../../unmapped/support/FreeFunction_d27800.h"

// The script class that holds the constructor function.
class GASObjectCtorFunction
{
public:
    explicit GASObjectCtorFunction(GASStringContext* a_context);
};

// The function that script code calls to make an object of the class.
void Functiond12ea0(const GASFnCall& a_call);
