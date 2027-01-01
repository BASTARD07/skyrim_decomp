// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13407b0 Function13407b0
// CI hash: 0x13407b0 ?Function13407b0@@YA_KHH@Z
// Adapted bodies: none
#include "FreeFunction_13407b0.h"

// Returns the result that stands for a code of the BEAM service, and logs the failures that the caller cannot act on.
std::uint64_t Function13407b0(std::int32_t a_status, std::int32_t a_serviceCode)
{
    switch (a_serviceCode) {
    case 6001:
        return kResult4000000000012;
    case 2002:
        if (a_status == 412) {
            return kResult4000000000001;
        }
        return kResultNotKnown;
    case 9000:
        if (a_status == 400) {
            return kResult4000000000016;
        }
        if (a_status >= 500) {
            WRITE_LOG_1341550(4, kText1af0630, a_status, a_serviceCode);
            return kResult2000000000004;
        }
        return kResultNotKnown;
    case 14025:
        return kResult4000000000014;
    case 14045:
        return kResult4000000000017;
    case 20300:
    case 20302:
    case 40111:
    case 40400:
    case 40913:
    case 40916:
    case 40917:
    case 40918:
    case 40919:
    case 40920:
        WRITE_LOG_1341550(1, kText1af0630, a_status, a_serviceCode);
        return kResult1000000000000;
    case 20000:
    case 20100:
        return 0;
    case 20305:
        return kResult4000000000019;
    case 20301:
        return kResult4000000000001;
    case 5008:
    case 40103:
        return kResult4000000000011;
    case 40109:
        return kResult4000000000002;
    case 40110:
        return kResult4000000000003;
    case 40113:
        return kResult4000000000004;
    case 40112:
    case 40114:
        return kResult4000000000000;
    case 40301:
        return kResult4000000000015;
    case 40305:
        return kResult4000000000018;
    case 40307:
        return kResult400000000001A;
    case 40000:
    case 40001:
    case 40002:
    case 40003:
    case 40004:
    case 40005:
    case 40101:
    case 40500:
        WRITE_LOG_1341550(1, kText1af0660, a_status, a_serviceCode);
        return kResult2000000000001;
    case 40401:
    case 40402:
        return kResult2000000000005;
    case 40900:
        return kResult400000000000A;
    case 40901:
        return kResult4000000000006;
    case 40910:
        return kResult4000000000008;
    case 40911:
        return kResult4000000000009;
    case 40912:
        return kResult400000000000B;
    case 14034:
    case 40914:
        return kResult400000000000C;
    case 40915:
        return kResult400000000000D;
    case 40929:
        return kResult4000000000013;
    case 40936:
    case 40937:
        return kResult400000000000E;
    case 40100:
    case 40104:
    case 40105:
    case 40106:
    case 40107:
    case 40108:
    case 40300:
    case 41200:
        WRITE_LOG_1341550(3, kText1af06a0, a_status, a_serviceCode);
        return kResult2000000000003;
    case 50000:
    case 50001:
        WRITE_LOG_1341550(4, kText1af06e0, a_status, a_serviceCode);
        return kResult2000000000004;
    case 42900:
        return kResult200000000000C;
    case 42201:
    case 42202:
        WRITE_LOG_1341550(3, kText1af06e0, a_status, a_serviceCode);
        return kResult2000000000004;
    default:
        return kResultNotKnown;
    }
}
