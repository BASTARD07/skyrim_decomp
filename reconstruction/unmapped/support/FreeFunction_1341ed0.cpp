// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1341ed0 Function1341ed0
// CI hash: 0x1341ed0 ?Function1341ed0@@YA_KHH_K@Z
// Adapted bodies: none
#include "FreeFunction_1341ed0.h"

// The service codes -101 and -102 have a result of their own. Otherwise gives the result for the status itself, else the one
// for its class (success, client or server error). Logs server errors and statuses it cannot place.
std::uint64_t Function1341ed0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength)
{
    switch (a_serviceCode) {
    case -102:
    case -101:
        return kResult1000000010000;
    }

    if (a_status >= 500) {
        WRITE_STATUS_LOG_1341ed0(4, kText1af05d8, a_status);
    }

    switch (a_status) {
    case 0:
        return kResult2000000000006;
    case 400:
        return kResult2000000010000;
    case 401:
        return kResult2000000010001;
    case 403:
        return a_bodyLength == 0 ? kResult1000000000004 : kResult2000000010003;
    case 404:
        return kResult2000000010004;
    case 405:
        return kResult2000000010005;
    case 406:
        return kResult2000000010006;
    case 407:
        return kResult2000000010007;
    case 408:
        return kResult2000000010008;
    case 409:
        return kResult2000000010009;
    case 413:
        return kResult200000001000D;
    case 429:
        return kResult200000001001D;
    case 431:
        return kResult200000001001F;
    case 500:
        return kResult2000000020000;
    case 501:
        return kResult2000000020001;
    case 502:
        return kResult2000000020002;
    case 503:
        return kResult2000000020003;
    case 504:
        return kResult2000000020004;
    case 599:
        return kResult2000000020063;
    }

    switch (a_status / 100) {
    case 2:
        return 0;
    case 4:
        return kResult200000001FFFF;
    case 5:
        return kResult200000002FFFF;
    }

    if (a_status < 500) {
        WRITE_LOG_1341550(1, kText1af0600, a_status, a_serviceCode);
    }
    return kResult1000000000000;
}
