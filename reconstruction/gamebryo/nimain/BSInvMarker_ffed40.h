// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInvMarker, zoom, rotationX, rotationY, rotationZ: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low); cloning copy role
// Functionffed40: GUESS(low)
// unk00, unk22: GUESS(low); unrepresented storage
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class NiExtraData
{
public:
    void CopyMembers(NiExtraData* a_destination, NiCloningProcess& a_process);

    std::uint8_t unk00[0x18];
};

class BSInvMarker : public NiExtraData
{
public:
    void Functionffed40(BSInvMarker* a_destination, NiCloningProcess& a_process);

    float         zoom;        // 18
    std::uint16_t rotationX;   // 1C
    std::uint16_t rotationY;   // 1E
    std::uint16_t rotationZ;   // 20
    std::uint8_t  unk22[0x6];
};
static_assert(sizeof(BSInvMarker) == 0x28, "BSInvMarker size");
static_assert(offsetof(BSInvMarker, zoom) == 0x18, "zoom offset");
static_assert(offsetof(BSInvMarker, rotationX) == 0x1C, "rotationX offset");
static_assert(offsetof(BSInvMarker, rotationY) == 0x1E, "rotationY offset");
static_assert(offsetof(BSInvMarker, rotationZ) == 0x20, "rotationZ offset");
