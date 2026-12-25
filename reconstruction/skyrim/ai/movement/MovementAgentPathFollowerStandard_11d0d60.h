// Source exposure: mixed (sibling sources; community declarations, CrashLogger PDB names and symbol names through merged units; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195
// MovementAgent, IPipelineStageInterface, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, MovementAgentPathFollowerStandard, IMovementControllerRegisterInterface, IMovementSelectIdle: EXE_RTTI; partial views, the bases as in the merged unit skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0.h
// IMovementInterface, IMovementState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// RegisterInterface, UnregisterInterface, a_key, a_handler: GUESS(low); the names and slots of that unit
// MovementAgentPathFollowerStandard::PickPathStartIdle, pRegisterInterface, spStoredIdle, IMovementControllerRegisterInterface::GetInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IdleResultMovementData, DynamicAnimationFilename, MovementCorrection, eCorrectionType, PathIdleData, refCount, Correction, IdleData, MovementSelectIdleUtils: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views, the sizes are those of the listing
// GetInterface is in slot 03: CrashLogger PDB 59818@2026.10.24 has two functions of that name there, in slots 02 and 03
// MovementSelectIdleUtils::PickPathStartIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that the callee, which takes fewer parameters, is this function
// BSTSmartPointer, BSTSmartPointer::operator->, BSTSmartPointer::operator=, BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_selectIdleName3350a30, g_stateName3350a10, a_name, a_state, a_selectIdle, a_query, a_idle, a_correction, a_other, a_size, movementValues, parameters, times, unk*, Slot*: GUESS(low)
// BSFixedString, BSIntrusiveRefCounted, MemoryManager: from the included headers, labelled there
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/MemoryManager.h"

class IMovementInterface;
class IMovementSelectIdle;
class IMovementState;

// The names two parts of a movement controller are asked for by.
extern const BSFixedString g_selectIdleName3350a30;  // data at 0x3350a30
extern const BSFixedString g_stateName3350a10;       // data at 0x3350a10

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();            // 00
    virtual void  RegisterInterface(const BSFixedString& a_key, IMovementInterface* a_handler);  // 01
    virtual void  Slot02();                                     // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;  // 03
    virtual void  UnregisterInterface(const BSFixedString& a_key);  // 04
};

// The movement that an idle animation brings, and the animation's file.
struct IdleResultMovementData
{
    IdleResultMovementData();  // callee at 0x11d25d0

    IdleResultMovementData& operator=(const IdleResultMovementData& a_other);  // callee at 0x11d2950

    float         movementValues[0x15];      // 00
    std::uint32_t unk54;                     // 54
    BSFixedString DynamicAnimationFilename;  // 58
    std::uint8_t  unk60;                     // 60
};
static_assert(offsetof(IdleResultMovementData, DynamicAnimationFilename) == 0x58, "IdleResultMovementData::DynamicAnimationFilename offset");
static_assert(sizeof(IdleResultMovementData) == 0x68, "IdleResultMovementData size");

// How that movement is changed to end where it should.
struct MovementCorrection
{
    MovementCorrection();   // callee at 0x1218830
    ~MovementCorrection();  // callee at 0x1218890

    MovementCorrection& operator=(const MovementCorrection& a_other);  // callee at 0x1218990

    std::uint32_t eCorrectionType;   // 00
    float         parameters[0x1E];  // 04
    float         times[3];          // 7C
};
static_assert(sizeof(MovementCorrection) == 0x88, "MovementCorrection size");

// An idle that was picked for a path.
struct PathIdleData
{
    PathIdleData();  // callee at 0x11d26a0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t           refCount;    // 00
    MovementCorrection     Correction;  // 04
    std::uint32_t          unk8C;       // 8C
    IdleResultMovementData IdleData;    // 90
};
static_assert(offsetof(PathIdleData, Correction) == 0x4, "PathIdleData::Correction offset");
static_assert(offsetof(PathIdleData, IdleData) == 0x90, "PathIdleData::IdleData offset");
static_assert(sizeof(PathIdleData) == 0xF8, "PathIdleData size");

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer& operator=(T* a_rhs);  // callee at 0x11d28e0 for PathIdleData
    T*               operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Partial view: the slots after the destructor are left out. The count of the base is at 08.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    IMovementState* movementState;  // 10
};

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementPlannerAgent : public IPipelineStageInterface {};
class IMovementPathManagerAgent : public IPipelineStageInterface {};
class IMovementQueryPathFollowing : public IMovementInterface {};
class IMovementSetPathFollowing : public IMovementInterface {};
class IMovementHandlerAgent : public IPipelineStageInterface {};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

namespace MovementSelectIdleUtils
{
    bool PickPathStartIdle(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const IMovementQueryPathFollowing& a_query,
        IdleResultMovementData& a_idle, MovementCorrection& a_correction);  // callee at 0x1234bd0
}

class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 000
    public IMovementPlannerAgent,        // 018
    public IMovementPathManagerAgent,    // 020
    public IMovementQueryPathFollowing,  // 028
    public IMovementSetPathFollowing,    // 030
    public IMovementPlayIdleResult,      // 038
    public IMovementHandlerAgent         // 040
{
public:
    bool PickPathStartIdle();  // compared: 0x11d0d60

    std::uint64_t                         unk048[0x18];        // 048
    IMovementControllerRegisterInterface* pRegisterInterface;  // 108
    std::uint64_t                         unk110[4];           // 110
    BSTSmartPointer<PathIdleData>         spStoredIdle;        // 130
};
static_assert(offsetof(MovementAgentPathFollowerStandard, pRegisterInterface) == 0x108, "MovementAgentPathFollowerStandard::pRegisterInterface offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spStoredIdle) == 0x130, "MovementAgentPathFollowerStandard::spStoredIdle offset");
