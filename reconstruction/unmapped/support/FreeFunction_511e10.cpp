// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, sibling sources, CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk is the template of unmapped/support/FreeFunction_4294b0.h and the line that of the merged FreeFunction_fc9ec0.h, with another database.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x511e10 EntryTable4294b0<Database511e10>::ForEach
// CI hash: 0x511e10 ??$ForEach@UModelPrinter511e10@@@?$EntryTable4294b0@UDatabase511e10@@@@QEAAXAEAUModelPrinter511e10@@@Z
// Adapted bodies: ModelPrinter511e10::operator() in the header, from ModelPrinterfc9ec0 (FreeFunction_fc9ec0.h)
#include "FreeFunction_511e10.h"

// Lists the models of this database that have more holders than a threshold.
template void EntryTable4294b0<Database511e10>::ForEach<ModelPrinter511e10>(ModelPrinter511e10&);
