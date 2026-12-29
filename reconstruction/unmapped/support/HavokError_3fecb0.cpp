// Source exposure: mixed (sibling source f4_decomp; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the sources the included headers name).
// Code origin: written from the pinned image listing; the class follows the merged unmapped/support/HavokError_3fe3e0.h, and the name of the file is taken apart as in its isReportEnabled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: disableReport, its first two calls, from HavokError::isReportEnabled in unmapped/support/HavokError_3fe3e0.h, which adapts momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:540
// 0x3fecb0 HavokError_3fecb0::disableReport
// CI hash: 0x3fecb0 ?disableReport@HavokError_3fecb0@@UEAAXPEBDH@Z
#include "HavokError_3fecb0.h"

// Turns off the messages from one line of a source file; the folder of the file does not count.
void HavokError_3fecb0::disableReport(const char* a_file, int a_line)
{
    char extension[32];
    char name[128];
    _splitpath_s(a_file, nullptr, 0, nullptr, 0, name, sizeof(name), extension, sizeof(extension));
    strcat_s(name, sizeof(name), extension);

    hkFileLine entry;
    entry.m_file = DuplicateString(name);
    entry.m_line = a_line;
    AppendCopy(m_disabledReports, entry);
}
