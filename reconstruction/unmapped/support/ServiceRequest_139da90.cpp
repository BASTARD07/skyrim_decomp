// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x139d700 ServiceRequest<Response139da90>::AddAgentHeader
// 0x139da90 ServiceRequest<Response139da90>::GetResponseText
// 0x139dab0 ServiceRequest<Response139da90>::GetBody
// 0x139dad0 ServiceRequest<Response139da90>::GetBodyLength
// 0x139dae0 ServiceRequest<Response139da90>::GetBody2
// 0x139db00 ServiceRequest<Response139da90>::GetBodyLength2
// 0x139db10 ServiceRequest<Response139da90>::GetResponseUnk78
// 0x139db20 ServiceRequest<Response139da90>::GetUnk23038
// 0x139db30 ServiceRequest<Response139da90>::SetResponseText
// 0x139dbb0 ServiceRequest<Response139da90>::SetResponseUnk78
// 0x139dea0 ServiceRequest<Response139da90>::SetUnk23038
// CI hash: 0x139d700 ?AddAgentHeader@?$ServiceRequest@UResponse139da90@@@@QEAAXXZ
// CI hash: 0x139da90 ?GetResponseText@?$ServiceRequest@UResponse139da90@@@@UEBAPEBDXZ
// CI hash: 0x139dab0 ?GetBody@?$ServiceRequest@UResponse139da90@@@@UEBAPEBDXZ
// CI hash: 0x139dad0 ?GetBodyLength@?$ServiceRequest@UResponse139da90@@@@UEBA_KXZ
// CI hash: 0x139dae0 ?GetBody2@?$ServiceRequest@UResponse139da90@@@@UEBAPEBDXZ
// CI hash: 0x139db00 ?GetBodyLength2@?$ServiceRequest@UResponse139da90@@@@UEBA_KXZ
// CI hash: 0x139db10 ?GetResponseUnk78@?$ServiceRequest@UResponse139da90@@@@UEBA_JXZ
// CI hash: 0x139db20 ?GetUnk23038@?$ServiceRequest@UResponse139da90@@@@UEBA_KXZ
// CI hash: 0x139db30 ?SetResponseText@?$ServiceRequest@UResponse139da90@@@@UEAAXPEBD@Z
// CI hash: 0x139dbb0 ?SetResponseUnk78@?$ServiceRequest@UResponse139da90@@@@UEAAX_J@Z
// CI hash: 0x139dea0 ?SetUnk23038@?$ServiceRequest@UResponse139da90@@@@UEAAX_K@Z
#include "ServiceRequest_139da90.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response139da90>;
