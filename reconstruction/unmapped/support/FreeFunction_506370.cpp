// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, sibling sources, CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk is the template of unmapped/support/FreeFunction_4294b0.h and the line that of the merged FreeFunction_fc9ec0.h, with another database.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x506370 EntryTable4294b0<Database506370>::ForEach
// CI hash: 0x506370 ??$ForEach@UModelPrinter506370@@@?$EntryTable4294b0@UDatabase506370@@@@QEAAXAEAUModelPrinter506370@@@Z
// Adapted bodies: ModelPrinter506370::operator() in the header, from ModelPrinterfc9ec0 (FreeFunction_fc9ec0.h)
#include "FreeFunction_506370.h"

// Lists the models of this database that have more holders than a threshold.
template void EntryTable4294b0<Database506370>::ForEach<ModelPrinter506370>(ModelPrinter506370&);
