// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIntrusiveRefCounted, BSPathingRequest, PathingRequest: EXE_RTTI
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function11cbb10, unk10: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSIntrusiveRefCounted::BSIntrusiveRefCounted is similar to CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

void Function11cbb10(void* a_arg1, void* a_arg2);

class BSIntrusiveRefCounted
{
public:
    virtual ~BSIntrusiveRefCounted();

    // volatile: the community declaration of this count has it.
    volatile std::int32_t _refCount;  // 08
};

// The base; only what this constructor needs is declared.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    BSPathingRequest();  // callee at 0x11cb830
    virtual ~BSPathingRequest();

    std::uint8_t unk10[0xF0];  // 10
};

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest(void* a_arg1);
    ~PathingRequest() override;
};
