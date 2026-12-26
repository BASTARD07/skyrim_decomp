// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSenseHandleModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// TracksHeader, numBytes, numTracks, unk08, numPoseBones, tracks, Modify, GetSensorPosition, GetDistances, Functionb18700, Functionb18450, Functionb17fc0, UpdateOutput, unk10, handleHolder, handleA, handleB, unk78, unk7A, sensorBoneIndex, sensingMode, unkD5, keepsHandle, isHandleSensed, unkD8: GUESS(low); offsets and sizes are from the listing
// hkbGeneratorOutput: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbSenseHandleModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbContext;

// The start of the data that a generator hands on.
struct TracksHeader
{
    std::int32_t numBytes;      // 00
    std::int32_t numTracks;     // 04
    std::uint8_t unk08[0x2A];   // 08
    std::int16_t numPoseBones;  // 32
};

struct hkbGeneratorOutput
{
    TracksHeader* tracks;  // 00
};

class hkbSenseHandleModifier : public hkReferencedObject
{
public:
    void Modify(const hkbContext& a_context, const hkbGeneratorOutput& a_output);

    void GetSensorPosition(const hkbContext& a_context, const hkbGeneratorOutput& a_output, hkVector4& a_out);                        // callee at 0xb17c60
    void GetDistances(float& a_minDistance, float& a_maxDistance);                                                                    // callee at 0xb17e50
    void Functionb18700(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context);  // callee at 0xb18700
    void Functionb18450(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context);  // callee at 0xb18450
    void Functionb17fc0(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context);  // callee at 0xb17fc0
    void UpdateOutput();                                                                                                              // callee at 0xb18b80

    std::uint8_t  unk10[0x50];      // 10
    void*         handleHolder;     // 60
    void*         handleA;          // 68
    void*         handleB;          // 70
    std::int16_t  unk78;            // 78
    std::uint8_t  unk7A[0x58];      // 7A
    std::int16_t  sensorBoneIndex;  // D2
    std::int8_t   sensingMode;      // D4
    std::uint8_t  unkD5[0x1];       // D5
    hkBool        keepsHandle;      // D6
    hkBool        isHandleSensed;   // D7
    std::int32_t  unkD8;            // D8
};
