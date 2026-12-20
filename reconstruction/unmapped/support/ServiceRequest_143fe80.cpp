// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x143f970 ServiceRequest<Response143fe80>::AddAgentHeader
// 0x143fe80 ServiceRequest<Response143fe80>::GetResponseText
// 0x143fea0 ServiceRequest<Response143fe80>::GetBody
// 0x143fec0 ServiceRequest<Response143fe80>::GetBodyLength
// 0x143fed0 ServiceRequest<Response143fe80>::GetBody2
// 0x143fef0 ServiceRequest<Response143fe80>::GetBodyLength2
// 0x143ff00 ServiceRequest<Response143fe80>::GetResponseUnk78
// 0x143ff10 ServiceRequest<Response143fe80>::GetUnk23038
// 0x143ff20 ServiceRequest<Response143fe80>::SetResponseText
// 0x143ffa0 ServiceRequest<Response143fe80>::SetResponseUnk78
// 0x1440290 ServiceRequest<Response143fe80>::SetUnk23038
// CI hash: 0x143f970 ?AddAgentHeader@?$ServiceRequest@UResponse143fe80@@@@QEAAXXZ
// CI hash: 0x143fe80 ?GetResponseText@?$ServiceRequest@UResponse143fe80@@@@UEBAPEBDXZ
// CI hash: 0x143fea0 ?GetBody@?$ServiceRequest@UResponse143fe80@@@@UEBAPEBDXZ
// CI hash: 0x143fec0 ?GetBodyLength@?$ServiceRequest@UResponse143fe80@@@@UEBA_KXZ
// CI hash: 0x143fed0 ?GetBody2@?$ServiceRequest@UResponse143fe80@@@@UEBAPEBDXZ
// CI hash: 0x143fef0 ?GetBodyLength2@?$ServiceRequest@UResponse143fe80@@@@UEBA_KXZ
// CI hash: 0x143ff00 ?GetResponseUnk78@?$ServiceRequest@UResponse143fe80@@@@UEBA_JXZ
// CI hash: 0x143ff10 ?GetUnk23038@?$ServiceRequest@UResponse143fe80@@@@UEBA_KXZ
// CI hash: 0x143ff20 ?SetResponseText@?$ServiceRequest@UResponse143fe80@@@@UEAAXPEBD@Z
// CI hash: 0x143ffa0 ?SetResponseUnk78@?$ServiceRequest@UResponse143fe80@@@@UEAAX_J@Z
// CI hash: 0x1440290 ?SetUnk23038@?$ServiceRequest@UResponse143fe80@@@@UEAAX_K@Z
#include "ServiceRequest_143fe80.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response143fe80>;
