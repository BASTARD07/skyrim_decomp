// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Script::ExecConsoleBatch from the sibling body below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404e2b60.cpp:353
// 0x343ee0 Script::ExecConsoleBatch
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// line, i, script, target: GUESS(low)
#include "Script_343ee0.h"

// Runs every line of a file as a console command. The forwarder, when there is one, gets each line first.
void Script::ExecConsoleBatch(NiBinaryStream& a_file, ScriptCompiler& a_compiler, const BSPointerHandle<TESObjectREFR>& a_target, const IStringForwarder* a_forwarder)
{
    char line[260] = {};
    while (a_file.GetLine(line, sizeof(line))) {
        for (std::uint32_t i = 0; i < std::strlen(line); ++i) {
            if (line[i] == '\r') {
                line[i] = ' ';
            }
        }

        if (std::strlen(line) > 1) {
            if (a_forwarder) {
                a_forwarder->Forward(line);
            }

            Script script;
            script.SetTemporary();
            script.SetText(line);
            BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(a_target);
            script.CompileAndRun(&a_compiler, COMPILER_NAME::kSystemWindowCompiler, target.get());
        }
    }
}
