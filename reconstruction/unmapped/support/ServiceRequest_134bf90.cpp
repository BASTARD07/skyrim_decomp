// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134bbd0 ServiceRequest<Response134bf90>::AddAgentHeader
// 0x134bf90 ServiceRequest<Response134bf90>::GetResponseText
// 0x134bfb0 ServiceRequest<Response134bf90>::GetBody
// 0x134bfd0 ServiceRequest<Response134bf90>::GetBodyLength
// 0x134bfe0 ServiceRequest<Response134bf90>::GetBody2
// 0x134c000 ServiceRequest<Response134bf90>::GetBodyLength2
// 0x134c010 ServiceRequest<Response134bf90>::GetResponseUnk78
// 0x134c020 ServiceRequest<Response134bf90>::GetUnk23038
// 0x134c030 ServiceRequest<Response134bf90>::SetResponseText
// 0x134c0b0 ServiceRequest<Response134bf90>::SetResponseUnk78
// 0x134c3a0 ServiceRequest<Response134bf90>::SetUnk23038
// CI hash: 0x134bbd0 ?AddAgentHeader@?$ServiceRequest@UResponse134bf90@@@@QEAAXXZ
// CI hash: 0x134bf90 ?GetResponseText@?$ServiceRequest@UResponse134bf90@@@@UEBAPEBDXZ
// CI hash: 0x134bfb0 ?GetBody@?$ServiceRequest@UResponse134bf90@@@@UEBAPEBDXZ
// CI hash: 0x134bfd0 ?GetBodyLength@?$ServiceRequest@UResponse134bf90@@@@UEBA_KXZ
// CI hash: 0x134bfe0 ?GetBody2@?$ServiceRequest@UResponse134bf90@@@@UEBAPEBDXZ
// CI hash: 0x134c000 ?GetBodyLength2@?$ServiceRequest@UResponse134bf90@@@@UEBA_KXZ
// CI hash: 0x134c010 ?GetResponseUnk78@?$ServiceRequest@UResponse134bf90@@@@UEBA_JXZ
// CI hash: 0x134c020 ?GetUnk23038@?$ServiceRequest@UResponse134bf90@@@@UEBA_KXZ
// CI hash: 0x134c030 ?SetResponseText@?$ServiceRequest@UResponse134bf90@@@@UEAAXPEBD@Z
// CI hash: 0x134c0b0 ?SetResponseUnk78@?$ServiceRequest@UResponse134bf90@@@@UEAAX_J@Z
// CI hash: 0x134c3a0 ?SetUnk23038@?$ServiceRequest@UResponse134bf90@@@@UEAAX_K@Z
#include "ServiceRequest_134bf90.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response134bf90>;
