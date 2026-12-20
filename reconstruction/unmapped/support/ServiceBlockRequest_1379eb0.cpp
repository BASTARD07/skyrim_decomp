// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1379eb0 ServiceBlockRequest<Response1379eb0>::GetResponseText
// 0x1379f30 ServiceBlockRequest<Response1379eb0>::GetBodyLength
// 0x137a020 ServiceBlockRequest<Response1379eb0>::SetResponseText
// 0x137a150 ServiceBlockRequest<Response1379eb0>::SetResponseUnk78
// CI hash: 0x1379eb0 ?GetResponseText@?$ServiceBlockRequest@UResponse1379eb0@@@@UEBAPEBDXZ
// CI hash: 0x1379f30 ?GetBodyLength@?$ServiceBlockRequest@UResponse1379eb0@@@@UEBA_KXZ
// CI hash: 0x137a020 ?SetResponseText@?$ServiceBlockRequest@UResponse1379eb0@@@@UEAAXPEBD@Z
// CI hash: 0x137a150 ?SetResponseUnk78@?$ServiceBlockRequest@UResponse1379eb0@@@@UEAAX_J@Z
#include "ServiceBlockRequest_1379eb0.h"

// The functions are written in ServiceBlockRequest.h.
template class ServiceBlockRequest<Response1379eb0>;
