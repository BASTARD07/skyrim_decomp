// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x225f10 Function225f10
// CI hash: 0x225f10 ?Function225f10@@YAXPEBUHost225f10@@PEAUOut225f10@@@Z
// Adapted bodies: none
// Function225f10, Host225f10, Mid225f10, Out225f10, mid20, ptr10, count10, unk00: GUESS(low) STANDIN
#include "FreeFunction_225f10.h"

// Increments the output counter when both nested host pointers are non-null.
void Function225f10(const Host225f10* a_host, Out225f10* a_out)
{
    if (const Mid225f10* mid = a_host->mid20)
    {
        if (mid->ptr10)
        {
            ++a_out->count10;
        }
    }
}
