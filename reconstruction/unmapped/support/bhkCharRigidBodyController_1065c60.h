// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bhkCharRigidBodyController: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharRigidBodyController::sub_140DC0640, MoveParams_1065c60, MoveParams_1065c60::speed, MoveParams_1065c60::unk04, MoveParams_1065c60::vecX, MoveParams_1065c60::vecY, MoveParams_1065c60::vecZ, ZeroVec_1065c60, ZeroVec_1065c60::x, ZeroVec_1065c60::y, ZeroVec_1065c60::z, SubState_1065c60, SubState_1065c60::GetState, bhkCharRigidBodyController::Slot00, bhkCharRigidBodyController::Slot01, bhkCharRigidBodyController::Slot02, bhkCharRigidBodyController::Slot03, bhkCharRigidBodyController::Slot04, bhkCharRigidBodyController::Slot05, bhkCharRigidBodyController::Slot06, bhkCharRigidBodyController::SetVector_Slot07, bhkCharRigidBodyController::ApplyMove_1064d20, bhkCharRigidBodyController::SetMoveSpeed_1065d20, bhkCharRigidBodyController::FinishMove_10667c0, bhkCharRigidBodyController::unk08, bhkCharRigidBodyController::subState, g_defaultVecX_1065c60, g_defaultVecY_1065c60, g_defaultVecZ_1065c60, g_zeroVec_1065c60, a_params, a_useDefault, a_speed, a_vec: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MoveParams_1065c60
{
    float        speed;        // 00
    std::uint8_t unk04[0x0C];  // 04
    float        vecX;         // 10
    float        vecY;         // 14
    float        vecZ;         // 18
};
static_assert(offsetof(MoveParams_1065c60, vecX) == 0x10, "MoveParams_1065c60::vecX offset");
static_assert(offsetof(MoveParams_1065c60, vecY) == 0x14, "MoveParams_1065c60::vecY offset");
static_assert(offsetof(MoveParams_1065c60, vecZ) == 0x18, "MoveParams_1065c60::vecZ offset");

struct ZeroVec_1065c60
{
    float x;
    float y;
    float z;
};

extern float           g_defaultVecX_1065c60;  // 0x331c458
extern float           g_defaultVecY_1065c60;  // 0x331c45c
extern float           g_defaultVecZ_1065c60;  // 0x331c460
extern ZeroVec_1065c60 g_zeroVec_1065c60;      // 0x19ba670

class SubState_1065c60
{
public:
    std::int32_t GetState();  // 0xb97880
};

class bhkCharRigidBodyController
{
public:
    virtual void Slot00();                                      // 00
    virtual void Slot01();                                      // 08
    virtual void Slot02();                                      // 10
    virtual void Slot03();                                      // 18
    virtual void Slot04();                                      // 20
    virtual void Slot05();                                      // 28
    virtual void Slot06();                                      // 30
    virtual void SetVector_Slot07(const ZeroVec_1065c60* a_vec);  // 38

    void sub_140DC0640(MoveParams_1065c60* a_params, bool a_useDefault);  // 0x1065c60
    void ApplyMove_1064d20(MoveParams_1065c60* a_params);                 // 0x1064d20
    void SetMoveSpeed_1065d20(float a_speed);                             // 0x1065d20
    void FinishMove_10667c0();                                            // 0x10667c0

    std::uint8_t   unk08[0x1D8];  // 08
    SubState_1065c60 subState;    // 1E0
};
static_assert(offsetof(bhkCharRigidBodyController, subState) == 0x1E0, "bhkCharRigidBodyController::subState offset");
