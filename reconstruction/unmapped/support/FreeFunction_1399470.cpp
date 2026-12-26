// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1399470 Service_1399470::Function1399470
// Adapted bodies: none.
#include "FreeFunction_1399470.h"

// Constructs a request object bound to the active manager sub-object, submits its callback, and returns it.
RetObj_1399470 Service_1399470::Function1399470(
    std::shared_ptr<void> sp,
    std::uint16_t argA,
    std::uint16_t argB,
    std::uint16_t argC,
    std::uint64_t argD,
    std::uint64_t argE,
    std::uint64_t argF)
{
    Sub_1399470* subObj = &GetMgr_12fc5f0()->hub1A70->subCCF0;
    Token_1399470 tokenBuf;
    Token_1399470* token = inner00->field08.GetToken_139cb90(&tokenBuf);
    RetObj_1399470 result(token, subObj, argA, argB, argC);
    Submit_1392f40(argA, argB, argC, argD, Callback_1399470(sp, result.GetHandle_1418010(), argE, argF));
    return result;
}
