// Source exposure: mixed (the pinned image listing; community declarations in the shared header; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: This unit supplies the explicit instantiation; IVirtualMachine.h owns the shared template body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ea100 BSScript::PackObject<TESObjectWEAP>
// CI hash: 0x9ea100 ??$PackObject@VTESObjectWEAP@@@BSScript@@YA?AVVariable@0@PEAVTESObjectWEAP@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: The shared BSScript::PackObject body in IVirtualMachine.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// BSScript::PackObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9ea100.h"

template BSScript::Variable BSScript::PackObject<TESObjectWEAP>(TESObjectWEAP* a_src, BSScript::IVirtualMachine& a_vm);
