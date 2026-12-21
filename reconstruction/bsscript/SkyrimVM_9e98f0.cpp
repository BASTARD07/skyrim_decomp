// Source exposure: mixed (the pinned image listing; community declarations in the shared header; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: This unit supplies the explicit instantiation; IVirtualMachine.h owns the shared template body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e98f0 BSScript::PackObject<TESAmmo>
// CI hash: 0x9e98f0 ??$PackObject@VTESAmmo@@@BSScript@@YA?AVVariable@0@PEAVTESAmmo@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: The shared BSScript::PackObject body in IVirtualMachine.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// BSScript::PackObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9e98f0.h"

template BSScript::Variable BSScript::PackObject<TESAmmo>(TESAmmo* a_src, BSScript::IVirtualMachine& a_vm);
