// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1379e70 ServiceRequest<Response1379e70>::GetResponseText
// 0x1379ed0 ServiceRequest<Response1379e70>::GetBody
// 0x1379f10 ServiceRequest<Response1379e70>::GetBodyLength
// 0x1379f40 ServiceRequest<Response1379e70>::GetBody2
// 0x1379f60 ServiceRequest<Response1379e70>::GetBodyLength2
// 0x1379f70 ServiceRequest<Response1379e70>::GetResponseUnk78
// 0x1379f80 ServiceRequest<Response1379e70>::GetUnk23038
// 0x1379fd0 ServiceRequest<Response1379e70>::SetResponseText
// 0x137a130 ServiceRequest<Response1379e70>::SetResponseUnk78
// 0x137a160 ServiceRequest<Response1379e70>::SetUnk23038
// CI hash: 0x1379e70 ?GetResponseText@?$ServiceRequest@UResponse1379e70@@@@UEBAPEBDXZ
// CI hash: 0x1379ed0 ?GetBody@?$ServiceRequest@UResponse1379e70@@@@UEBAPEBDXZ
// CI hash: 0x1379f10 ?GetBodyLength@?$ServiceRequest@UResponse1379e70@@@@UEBA_KXZ
// CI hash: 0x1379f40 ?GetBody2@?$ServiceRequest@UResponse1379e70@@@@UEBAPEBDXZ
// CI hash: 0x1379f60 ?GetBodyLength2@?$ServiceRequest@UResponse1379e70@@@@UEBA_KXZ
// CI hash: 0x1379f70 ?GetResponseUnk78@?$ServiceRequest@UResponse1379e70@@@@UEBA_JXZ
// CI hash: 0x1379f80 ?GetUnk23038@?$ServiceRequest@UResponse1379e70@@@@UEBA_KXZ
// CI hash: 0x1379fd0 ?SetResponseText@?$ServiceRequest@UResponse1379e70@@@@UEAAXPEBD@Z
// CI hash: 0x137a130 ?SetResponseUnk78@?$ServiceRequest@UResponse1379e70@@@@UEAAX_J@Z
// CI hash: 0x137a160 ?SetUnk23038@?$ServiceRequest@UResponse1379e70@@@@UEAAX_K@Z
#include "ServiceRequest_1379e70.h"

// The functions are written in ServiceRequest.h. They are instantiated one by one, because the AddAgentHeader of this
// class is not reconstructed here.
template std::uint64_t ServiceRequest<Response1379e70>::GetUnk23038() const;
template const char* ServiceRequest<Response1379e70>::GetResponseText() const;
template void ServiceRequest<Response1379e70>::SetResponseText(const char* a_text);
template std::int64_t ServiceRequest<Response1379e70>::GetResponseUnk78() const;
template void ServiceRequest<Response1379e70>::SetResponseUnk78(std::int64_t a_value);
template const char* ServiceRequest<Response1379e70>::GetBody() const;
template std::size_t ServiceRequest<Response1379e70>::GetBodyLength() const;
template const char* ServiceRequest<Response1379e70>::GetBody2() const;
template std::size_t ServiceRequest<Response1379e70>::GetBodyLength2() const;
template void ServiceRequest<Response1379e70>::SetUnk23038(std::uint64_t a_value);
