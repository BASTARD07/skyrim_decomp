// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13bd880 ServiceRequest<Response13bdb80>::AddAgentHeader
// 0x13bdb80 ServiceRequest<Response13bdb80>::GetResponseText
// 0x13bdbe0 ServiceRequest<Response13bdb80>::GetBody
// 0x13bdc00 ServiceRequest<Response13bdb80>::GetBodyLength
// 0x13bdc10 ServiceRequest<Response13bdb80>::GetBody2
// 0x13bdc30 ServiceRequest<Response13bdb80>::GetBodyLength2
// 0x13bdc40 ServiceRequest<Response13bdb80>::GetResponseUnk78
// 0x13bdc50 ServiceRequest<Response13bdb80>::GetUnk23038
// 0x13bdc60 ServiceRequest<Response13bdb80>::SetResponseText
// 0x13bdce0 ServiceRequest<Response13bdb80>::SetResponseUnk78
// 0x13bdfd0 ServiceRequest<Response13bdb80>::SetUnk23038
// CI hash: 0x13bd880 ?AddAgentHeader@?$ServiceRequest@UResponse13bdb80@@@@QEAAXXZ
// CI hash: 0x13bdb80 ?GetResponseText@?$ServiceRequest@UResponse13bdb80@@@@UEBAPEBDXZ
// CI hash: 0x13bdbe0 ?GetBody@?$ServiceRequest@UResponse13bdb80@@@@UEBAPEBDXZ
// CI hash: 0x13bdc00 ?GetBodyLength@?$ServiceRequest@UResponse13bdb80@@@@UEBA_KXZ
// CI hash: 0x13bdc10 ?GetBody2@?$ServiceRequest@UResponse13bdb80@@@@UEBAPEBDXZ
// CI hash: 0x13bdc30 ?GetBodyLength2@?$ServiceRequest@UResponse13bdb80@@@@UEBA_KXZ
// CI hash: 0x13bdc40 ?GetResponseUnk78@?$ServiceRequest@UResponse13bdb80@@@@UEBA_JXZ
// CI hash: 0x13bdc50 ?GetUnk23038@?$ServiceRequest@UResponse13bdb80@@@@UEBA_KXZ
// CI hash: 0x13bdc60 ?SetResponseText@?$ServiceRequest@UResponse13bdb80@@@@UEAAXPEBD@Z
// CI hash: 0x13bdce0 ?SetResponseUnk78@?$ServiceRequest@UResponse13bdb80@@@@UEAAX_J@Z
// CI hash: 0x13bdfd0 ?SetUnk23038@?$ServiceRequest@UResponse13bdb80@@@@UEAAX_K@Z
#include "ServiceRequest_13bdb80.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13bdb80>;
