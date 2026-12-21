// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37ad20 ConsoleFunctions::SetConsoleOuputFile
// Adapted bodies: none
#include "ConsoleFunctions_37ad20.h"

// The size of the file name buffer.
constexpr std::size_t kFileNameSize = 260;

// The one-character names that turn the copy off instead of naming a file.
constexpr char kOffName = '0';
constexpr char kQuitName = 'q';

// Reads a file name. A real name closes any open copy file and opens the new one, printing a message when it cannot be
// opened; an empty name, "0" or "q" closes the copy file. Each outcome is printed in console mode. Succeeds unless the
// parameters cannot be read.
bool ConsoleFunctions::SetConsoleOuputFile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    char fileName[kFileNameSize];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, fileName)) {
        return false;
    }
    if (fileName[0] && fileName[0] != kOffName && !(fileName[0] == kQuitName && !fileName[1])) {
        if (g_outputFile3255e50) {
            std::fclose(g_outputFile3255e50);
        }
        if (fopen_s(&g_outputFile3255e50, fileName, g_mode1841be4) != 0) {
            g_31dfb70->Function90f1b0(g_format1841be8, fileName);
            g_outputFile3255e50 = nullptr;
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format1841c00, fileName);
        }
    } else {
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format1841bb8);
        }
        if (g_outputFile3255e50) {
            std::fclose(g_outputFile3255e50);
        }
        g_outputFile3255e50 = nullptr;
    }
    return true;
}
