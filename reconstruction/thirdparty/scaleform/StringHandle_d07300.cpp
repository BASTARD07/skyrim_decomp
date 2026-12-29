// Source exposure: mixed (the pinned image listing; community declarations and bodies through GHashSetBase_de8370.h).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd07300 HandleOwnerd07300::`scalar deleting destructor'
// CI hash: 0xd07300 ??_GHandleOwnerd07300@@UEAAPEAXI@Z
// 0xd7bcc0 GHashSetBase<HandlePaird7bcc0>::Clear
// CI hash: 0xd7bcc0 ?Clear@?$GHashSetBase@UHandlePaird7bcc0@@@@QEAAXXZ
// 0xdb4bb0 HandleOwnerdb4bb0::`scalar deleting destructor'
// CI hash: 0xdb4bb0 ??_GHandleOwnerdb4bb0@@UEAAPEAXI@Z
// 0xde7450 GHashSetBase<HandlePairde7450>::Clear
// CI hash: 0xde7450 ?Clear@?$GHashSetBase@UHandlePairde7450@@@@QEAAXXZ
// 0xde7d80 HandleOwnerde7d80::`scalar deleting destructor'
// CI hash: 0xde7d80 ??_GHandleOwnerde7d80@@UEAAPEAXI@Z
// 0xde7e60 HandleOwnerde7e60::`scalar deleting destructor'
// CI hash: 0xde7e60 ??_GHandleOwnerde7e60@@UEAAPEAXI@Z
// 0xe346b0 GHashSetBase<HandlePaire346b0>::Clear
// CI hash: 0xe346b0 ?Clear@?$GHashSetBase@UHandlePaire346b0@@@@QEAAXXZ
// 0xe34980 GHashSetBase<HandlePaire34980>::Clear
// CI hash: 0xe34980 ?Clear@?$GHashSetBase@UHandlePaire34980@@@@QEAAXXZ
// 0xe5a3a0 HandleOwnere5a3a0::`scalar deleting destructor'
// CI hash: 0xe5a3a0 ??_GHandleOwnere5a3a0@@UEAAPEAXI@Z
// 0xe5b230 GHashSetBase<HandlePaire5b230>::Clear
// CI hash: 0xe5b230 ?Clear@?$GHashSetBase@UHandlePaire5b230@@@@QEAAXXZ
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "StringHandle_d07300.h"

template void GHashSetBase<HandlePaird7bcc0>::Clear();
template void GHashSetBase<HandlePairde7450>::Clear();
template void GHashSetBase<HandlePaire346b0>::Clear();
template void GHashSetBase<HandlePaire34980>::Clear();
template void GHashSetBase<HandlePaire5b230>::Clear();

// Emission helpers for the destructors (docs/declaration-kit.md).
// Emission helper: nothing to set up.
HandleOwnerd07300::HandleOwnerd07300() {}  // emission helper, not compared
// Emission helper: nothing to set up.
HandleOwnerdb4bb0::HandleOwnerdb4bb0() {}  // emission helper, not compared
// Emission helper: nothing to set up.
HandleOwnerde7d80::HandleOwnerde7d80() {}  // emission helper, not compared
// Emission helper: nothing to set up.
HandleOwnerde7e60::HandleOwnerde7e60() {}  // emission helper, not compared
// Emission helper: nothing to set up.
HandleOwnere5a3a0::HandleOwnere5a3a0() {}  // emission helper, not compared
