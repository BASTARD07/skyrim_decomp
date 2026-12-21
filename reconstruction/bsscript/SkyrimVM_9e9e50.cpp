// Source exposure: mixed (the pinned image listing; community declarations in the shared header; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: This unit supplies the explicit instantiation; IVirtualMachine.h owns the shared template body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e9e50 BSScript::PackObject<TESObjectREFR>
// CI hash: 0x9e9e50 ??$PackObject@VTESObjectREFR@@@BSScript@@YA?AVVariable@0@PEAVTESObjectREFR@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: The shared BSScript::PackObject body in IVirtualMachine.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// BSScript::PackObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9e9e50.h"

template BSScript::Variable BSScript::PackObject<TESObjectREFR>(TESObjectREFR* a_src, BSScript::IVirtualMachine& a_vm);
