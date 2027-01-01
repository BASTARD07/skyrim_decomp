// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1340fe0 Function1340fe0
// CI hash: 0x1340fe0 ?Function1340fe0@@YA_KHH@Z
// Adapted bodies: none
#include "FreeFunction_1340fe0.h"

// Returns the result that stands for a code of the commerce service, and logs the failures that the caller cannot act on.
std::uint64_t Function1340fe0(std::int32_t a_status, std::int32_t a_serviceCode)
{
    switch (a_serviceCode) {
    case 19003:
    case 23101:
    case 23102:
    case 23104:
    case 23106:
    case 24003:
    case 24005:
    case 24009:
    case 24010:
        WRITE_LOG_1341550(3, kText1af0af0, a_status, a_serviceCode);
        return kResult2000000000003;
    case 5001:
        switch (a_status) {
        case 403:
            return kResult2000000010003;
        case 404:
            return kResult2000000000005;
        default:
            return kResultNotKnown;
        }
    case 20007:
        return kResult8000000000002;
    case 19001:
    case 19002:
    case 22001:
    case 22003:
    case 24002:
    case 24013:
    case 24015:
    case 24016:
        WRITE_LOG_1341550(1, kText1af0a78, a_status, a_serviceCode);
        return kResult2000000000001;
    case 23110:
        return kResult8000000040001;
    case 23103:
        return kResult22000000000000;
    case 23137:
        return kResult22000000000001;
    case 23138:
        return kResult22000000000002;
    case 23139:
        return kResult22000000000003;
    case 23140:
        return kResult22000000000004;
    case 21001:
    case 21005:
    case 21007:
    case 21019:
    case 23001:
    case 24001:
    case 24004:
    case 24006:
        return kResult2000000000005;
    case 23003:
    case 24014:
    case 24017:
        return kResult8000000040000;
    case 20002:
    case 24011:
        return kResult8000000000000;
    case 21006:
    case 21010:
    case 22002:
    case 24008:
    case 24012:
        WRITE_LOG_1341550(1, kText1af0ab8, a_status, a_serviceCode);
        return kResult1000000000000;
    case 23002:
    case 24007:
        WRITE_LOG_1341550(3, kText1af0b38, a_status, a_serviceCode);
        return kResult2000000000004;
    case 29001:
        return kResult8000000000001;
    default:
        return kResultNotKnown;
    }
}
