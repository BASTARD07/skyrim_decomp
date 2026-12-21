// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCartTether, bhkConstraint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCartTether::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// TetherHandle, g_defaultTetherValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorld;
struct TetherParams;

extern float g_defaultTetherValue;  // external: 0x14209E1C8

struct TetherHandle
{
    TetherHandle() :
        ptr(nullptr)
    {}
    ~TetherHandle();  // external: 0x140152030

    void* ptr;
};
static_assert(sizeof(TetherHandle) == 0x08, "layout");

class bhkConstraint
{
public:
    bhkConstraint(bhkWorld* a_world, TetherParams* a_params);  // external: 0x14106ADD0
    virtual ~bhkConstraint();                                   // external: 0x1403F9180

    std::uint8_t pad08[0x20];
};
static_assert(sizeof(bhkConstraint) == 0x28, "layout");

class bhkCartTether : public bhkConstraint
{
public:
    bhkCartTether(bhkWorld* a_world, TetherParams* a_params);  // compared: 0x3f7e60
    void Init(bhkWorld* a_world, TetherParams* a_params);      // external: 0x1403F8790

    TetherHandle handle;  // +0x28
    float stiffness;      // +0x30
};
static_assert(offsetof(bhkCartTether, handle) == 0x28, "layout");
static_assert(offsetof(bhkCartTether, stiffness) == 0x30, "layout");
