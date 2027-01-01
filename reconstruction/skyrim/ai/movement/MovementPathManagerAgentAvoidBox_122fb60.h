// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: MovementPathManagerAgentAvoidBox::Update is adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f4.cpp:254 resembles MovementAvoidBoxResultSignal::GetResult (read before drafting; the body follows the other cited file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f5_mnipoint3.cpp:472
// Adapted bodies: MovementPathManagerAgentAvoidBox::Update, MovementAvoidBoxResultSignal::GetResult and the constructors of SkipJumpNode and IsTeleportDoorOnPath, after f4blk_142540000_b_f5_mnipoint3.cpp:472
// MovementPathManagerAgentAvoidBox, MovementPathManagerAgent, MovementAgent, BSPathingCell, BSPathingDoor, BSPathingLockData, MovementMessage, MovementMessageActivateDoor, MovementMessageDoor, IPathFollowerAction, IMovementMessageInterface, IMovementQueryPathFollowing, IMovementControllerRegisterInterface, IMovementState, Pathing: EXE_RTTI STANDIN; partial views, other units declare other parts
// MovementPathManagerAgentAvoidBox::Update, MovementPathManagerAgentAvoidBox::STATE, MovementPathManagerAgentAvoidBox::STATE_IDLE, MovementPathManagerAgentAvoidBox::STATE_WAITING_FOR_RESULT, MovementPathManagerAgentAvoidBox::STATE_WAITING_FOR_DOOR, MovementPathManagerUpdateData, IMovementQueryPathFollowing::INodeVisitor, IMovementQueryPathFollowing::INodeVisitor::Visit, IMovementQueryPathFollowing::IterateOverNextNodes, SkipJumpNode, IsTeleportDoorOnPath, MovementAvoidBoxQuery, MovementAvoidBoxResult, MovementAvoidBoxResultSignal, MovementAvoidBoxResultSignal::GetResult, MovementAvoidBoxManager, MovementAvoidBoxManager::AddOperation, IMovementState::DoGetPathingLocation, IMovementState::DoGetEulerAngles, IMovementState::DoGetMovementSpeed, IMovementState::DoGetMovementWidth, IMovementState::DoGetMovementLength, IMovementState::DoGetMovementHeight, IMovementState::DenormalizeAcceleration: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementPathManagerAgentAvoidBox::AGENT_RESULT, AGENT_CONTINUE, AGENT_FAILED, AGENT_WAIT, AGENT_REPATH, AGENT_FAILED_NO_PATH: GUESS(low); the names of MovementPathManagerAgentReturnData in the cited body
// IMovementQueryPathFollowing::GetStoppingPoint: GUESS(low); the names of the path follower's functions in src/f4staging/f4blk_142500000_6_f4.cpp:196 and src/f4staging/f4blk_142500000_6_o2.cpp:315, which take the same arguments
// BSPathingDoor::IsDoorOpen, BSPathingDoor::IsDoorClosed, BSPathingDoor::IsDoorOpening, BSPathingDoor::IsDoorClosing, BSPathingDoor::GetOtherSideDoor, a_matchingDoor, BSPathingLockData::CanTraverse: GUESS(low); as in the merged BSNavmeshInfoSearch_11c7ec0.h
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator=, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiPoint3 is a partial view
// NiPoint3::GetPolarAngle: GUESS(low); as in the merged NiPoint3_edbdc0.h
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingLocation::GetPathingCell, BSNavmeshInfo, BSPathingNode, BSPathingCell::QAttached: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSPathingLocation.h
// IMovementQueryPathFollowing::FindPointOnPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_location: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation::Function11b6bf0, Pathing::Function11bcfb0, Function_120ff20, a_heightOut, a_speed, a_deceleration, a_time, a_distance, a_point, a_other: GUESS(low); the function names as in merged units
// IMovementMessageInterface::SendMessage, IMovementControllerRegisterInterface::GetInterface, a_message, a_name, MovementMessageDoor::door, MovementMessage::operator new, a_size: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d1e20.h
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// MovementPathManagerAgentAvoidBox::id, MovementPathManagerAgentAvoidBox::registerInterface, MovementPathManagerAgentAvoidBox::state, MovementPathManagerAgentAvoidBox::normalizedDeceleration, MovementPathManagerAgentAvoidBox::query, MovementPathManagerAgentAvoidBox::resultSignal, MovementPathManagerAgentAvoidBox::lock, MovementPathManagerAgentAvoidBox::lastDoor, MovementPathManagerAgentAvoidBox::lockData, MovementPathManagerAgentAvoidBox::canOpenDoors: GUESS(low)
// MovementAvoidBoxQuery::location, MovementAvoidBoxQuery::width, MovementAvoidBoxQuery::length, MovementAvoidBoxQuery::heading, MovementAvoidBoxResult::kNone, MovementAvoidBoxResult::kClear, MovementAvoidBoxResult::result, MovementAvoidBoxResult::door, MovementAvoidBoxResultSignal::kTaken, MovementAvoidBoxResultSignal::kEmpty, MovementAvoidBoxResultSignal::kReady, MovementAvoidBoxResultSignal::result, MovementAvoidBoxResultSignal::state, SkipJumpNode::distance, SkipJumpNode::location, SkipJumpNode::tangent, SkipJumpNode::done, IsTeleportDoorOnPath::door, IsTeleportDoorOnPath::found: GUESS(low)
// a_door, a_node, a_visitor, a_retPoint, a_retTangent, a_retStoppingPoint, a_retDistance, a_angles, a_acceleration, a_out, a_id, a_query, a_signal, a_tangent, a_updateData, ready: GUESS(low)
// BSPathingCell::Slot01, BSPathingCell::Slot02, BSPathingCell::Slot03, BSPathingCell::Slot04, BSPathingCell::Slot05, BSPathingCell::Slot06, BSPathingCell::Slot07, BSPathingDoor::Slot01, BSPathingDoor::Slot02, BSPathingDoor::Slot03, BSPathingDoor::Slot04, BSPathingDoor::Slot05, BSPathingDoor::Slot0A, BSPathingDoor::Slot0B, BSPathingDoor::Slot0C, BSPathingDoor::Slot0D, BSPathingDoor::Slot0E, BSPathingLockData::Slot01, BSPathingLockData::Slot02, IMovementMessageInterface::Slot01, IMovementControllerRegisterInterface::Slot01, IMovementControllerRegisterInterface::Slot02, IMovementQueryPathFollowing::Slot01, IMovementQueryPathFollowing::Slot02, IMovementQueryPathFollowing::Slot03, IMovementQueryPathFollowing::Slot04, IMovementQueryPathFollowing::Slot06, IMovementQueryPathFollowing::Slot07, IMovementQueryPathFollowing::Slot08, IMovementQueryPathFollowing::Slot09, IMovementQueryPathFollowing::Slot0A, IMovementQueryPathFollowing::Slot0B, IMovementQueryPathFollowing::Slot0D, IMovementQueryPathFollowing::Slot0E, IMovementQueryPathFollowing::Slot0F, IMovementQueryPathFollowing::Slot10, IMovementQueryPathFollowing::Slot12, IMovementState::Slot01, IMovementState::Slot06, IMovementState::Slot07, IMovementState::Slot08: GUESS(low); virtual functions not used here
// g_zeroPoint331c458, g_pathing31ec8d8, g_avoidBoxManager3230010, g_bAvoidBoxTriggersFailure20d49f0, g_messageInterfaceName3350a40, g_pathFollowingName3350950: GUESS(low); the setting has its name from the image
// kSmallestDeceleration, speed, deceleration, timeToStop, distanceToStop, nextStep, path, currentLocation, cell, angles, endOfPath, distanceToEnd, stoppingPoint, tangent, skipJumps, center, height, found, clear, otherSide, messages, message, doorOnPath: GUESS(low); in the .cpp
// IMovementState::DoGetLocation, IMovementState::GetRadius, IMovementQueryPathFollowing::GetCurrentGoalAndRadius, arRetGoal, arfRetRadius: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h, not used here
// BSIntrusiveRefCounted, IMovementInterface, IPipelineStageInterface, IMovementPathManagerAgent: from the included headers, labelled there
// _InterlockedExchange, _InterlockedCompareExchange: OBSERVED; compiler intrinsics
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/ai/movement/IMovementPlannerAgent.h"

class BSNavmeshInfo;

// partial view: what the avoid box uses
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;  // rva: 0x331c458

// partial view: the later slots are left out
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();         // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual void Slot04();            // 04
    virtual void Slot05();            // 05
    virtual void Slot06();            // 06
    virtual void Slot07();            // 07
    virtual bool QAttached() const;   // 08
};

class BSPathingLocation
{
public:
    BSPathingLocation();                                                           // callee at 0x11b65c0
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_other);  // callee at 0x11b6950
    ~BSPathingLocation();                                                          // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);                  // callee at 0x11b6ae0

    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070
    void                                  Function11b6bf0(const NiPoint3& a_point);  // callee at 0x11b6bf0; puts the location at another point

    NiPoint3                       location;          // 00
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
};
static_assert(offsetof(BSPathingLocation, navMeshInfo) == 0x10, "BSPathingLocation::navMeshInfo offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// partial view: the last slots are left out
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();                                                       // 00
    virtual void Slot01();                                                          // 01
    virtual void Slot02();                                                          // 02
    virtual void Slot03();                                                          // 03
    virtual void Slot04();                                                          // 04
    virtual void Slot05();                                                          // 05
    virtual bool IsDoorOpen();                                                      // 06
    virtual bool IsDoorClosed();                                                    // 07
    virtual bool IsDoorOpening();                                                   // 08
    virtual bool IsDoorClosing();                                                   // 09
    virtual void Slot0A();                                                          // 0A
    virtual void Slot0B();                                                          // 0B
    virtual void Slot0C();                                                          // 0C
    virtual void Slot0D();                                                          // 0D
    virtual void Slot0E();                                                          // 0E
    virtual bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor);  // 0F
};

// Knows which locked doors an actor can open.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();                                                // 00
    virtual void Slot01();                                                       // 01
    virtual void Slot02();                                                       // 02
    virtual bool CanTraverse(const BSTSmartPointer<BSPathingDoor>& a_door) const;  // 03
};

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    virtual ~MovementMessage();  // 00
};

// Tells the mover something about a door.
class MovementMessageDoor : public MovementMessage
{
public:
    ~MovementMessageDoor() override;  // 00

    BSTSmartPointer<BSPathingDoor> door;  // 10
};
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");

// What a path follower does at a place on its path. Partial view: the slots after the destructor are left out.
struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();  // 00
};

// Asks the mover to open a door.
class MovementMessageActivateDoor :
    public MovementMessageDoor,  // 00
    public IPathFollowerAction   // 18
{
public:
    explicit MovementMessageActivateDoor(const BSTSmartPointer<BSPathingDoor>& a_door);  // callee at 0x1217470
    ~MovementMessageActivateDoor() override;                                             // 00
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "MovementMessageActivateDoor size");

class IMovementMessageInterface : public IMovementInterface
{
public:
    virtual void Slot01();                                                        // 01
    virtual void SendMessage(const BSTSmartPointer<MovementMessage>& a_message);  // 02
};

class BSPathingNode;

// partial view: only the slots used here
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    // Is shown the nodes ahead one by one.
    class INodeVisitor
    {
    public:
        virtual ~INodeVisitor();                            // 00, callee at 0x11cc680
        virtual bool Visit(const BSPathingNode& a_node) = 0;  // 01
    };

    virtual void Slot01() const;                                                                             // 01
    virtual void Slot02() const;                                                                             // 02
    virtual void Slot03() const;                                                                             // 03
    virtual void Slot04() const;                                                                             // 04
    virtual bool GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const;                     // 05
    virtual void Slot06() const;                                                                             // 06
    virtual void Slot07() const;                                                                             // 07
    virtual void Slot08() const;                                                                             // 08
    virtual void Slot09() const;                                                                             // 09
    virtual void Slot0A() const;                                                                             // 0A
    virtual void Slot0B() const;                                                                             // 0B
    virtual bool FindPointOnPath(float a_distance, NiPoint3& a_retPoint, NiPoint3& a_retTangent) const;  // 0C
    virtual void Slot0D() const;                                                                             // 0D
    virtual void Slot0E() const;                                                                             // 0E
    virtual void Slot0F() const;                                                                             // 0F
    virtual void Slot10() const;                                                                             // 10
    virtual bool GetStoppingPoint(NiPoint3& a_retStoppingPoint, float& a_retDistance) const;               // 11
    virtual void Slot12() const;                                                                             // 12
    virtual bool IterateOverNextNodes(INodeVisitor& a_visitor) const;                                        // 13
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;  // 03
};

// What the agent asks about its mover.
struct IMovementState : public IMovementInterface
{
    virtual void  Slot01() const;                                            // 01
    virtual void  DoGetPathingLocation(BSPathingLocation& a_location) const;  // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;                 // 03
    virtual void  DoGetEulerAngles(NiPoint3& a_angles) const;                // 04
    virtual float DoGetMovementSpeed() const;                                // 05
    virtual void  Slot06() const;                                            // 06
    virtual void  Slot07() const;                                            // 07
    virtual void  Slot08() const;                                            // 08
    virtual float GetRadius() const;                                         // 09
    virtual float DoGetMovementWidth() const;                                // 0A
    virtual float DoGetMovementLength() const;                               // 0B
    virtual float DoGetMovementHeight() const;                               // 0C

    float DenormalizeAcceleration(float a_acceleration) const;  // callee at 0x11d6c80
};

// Works out how long and how far something still moves while it slows down.
void Function_120ff20(float a_speed, float a_deceleration, float& a_time, float& a_distance);  // callee at 0x120ff20

class Pathing
{
public:
    bool Function11bcfb0(BSPathingLocation& a_location, float& a_heightOut);  // callee at 0x11bcfb0
};
extern Pathing* g_pathing31ec8d8;  // rva: 0x31ec8d8

// The box that is checked for obstacles.
class MovementAvoidBoxQuery
{
public:
    BSPathingLocation location;  // 00
    float             width;     // 30
    float             length;    // 34
    float             heading;   // 38
};
static_assert(sizeof(MovementAvoidBoxQuery) == 0x40, "MovementAvoidBoxQuery size");

// What a check found: whether the box is clear, and the door that is in the way.
struct MovementAvoidBoxResult
{
    static constexpr std::int32_t kNone = -1;
    static constexpr std::int32_t kClear = 1;

    // Starts without a finding.
    MovementAvoidBoxResult() : result(kNone) {}

    std::int32_t                   result;  // 00
    BSTSmartPointer<BSPathingDoor> door;    // 08
};
static_assert(sizeof(MovementAvoidBoxResult) == 0x10, "MovementAvoidBoxResult size");

// Passes a result from one thread to another.
class MovementAvoidBoxResultSignal
{
public:
    static constexpr long kTaken = -1;
    static constexpr long kEmpty = 0;
    static constexpr long kReady = 1;

    // Copies a ready result out and marks this empty; says whether there was one.
    bool GetResult(MovementAvoidBoxResult& a_out)
    {
        // atomic: claim the result only while it is ready
        const bool ready = _InterlockedCompareExchange(&state, kTaken, kReady) == kReady;
        if (ready) {
            a_out.result = result.result;
            a_out.door = result.door;
            _InterlockedExchange(&state, kEmpty);  // atomic: hand the empty place back
        }
        return ready;
    }

    MovementAvoidBoxResult result;  // 00
    long                   state;   // 10
};
static_assert(sizeof(MovementAvoidBoxResultSignal) == 0x18, "MovementAvoidBoxResultSignal size");

class MovementAvoidBoxManager
{
public:
    bool AddOperation(std::uint32_t a_id, const MovementAvoidBoxQuery& a_query, MovementAvoidBoxResultSignal& a_signal);  // callee at 0x1210b40
};
extern MovementAvoidBoxManager* g_avoidBoxManager3230010;  // rva: 0x3230010

extern Setting             g_bAvoidBoxTriggersFailure20d49f0;  // rva: 0x20d49f0
extern const BSFixedString g_messageInterfaceName3350a40;      // rva: 0x3350a40
extern const BSFixedString g_pathFollowingName3350950;         // rva: 0x3350950

// Moves the place of the box past a jump on the path.
class SkipJumpNode : public IMovementQueryPathFollowing::INodeVisitor
{
public:
    SkipJumpNode(float a_distance, BSPathingLocation& a_location, NiPoint3& a_tangent) :
        distance(a_distance), location(&a_location), tangent(&a_tangent), done(false)
    {
    }

    bool Visit(const BSPathingNode& a_node) override;  // 01

    float              distance;  // 08
    BSPathingLocation* location;  // 10
    NiPoint3*          tangent;   // 18
    bool               done;      // 20
};

// Looks for a teleport door among the nodes ahead.
class IsTeleportDoorOnPath : public IMovementQueryPathFollowing::INodeVisitor
{
public:
    explicit IsTeleportDoorOnPath(BSTSmartPointer<BSPathingDoor>& a_door) : door(&a_door), found(false) {}

    bool Visit(const BSPathingNode& a_node) override;  // 01

    BSTSmartPointer<BSPathingDoor>* door;   // 08
    bool                            found;  // 10
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
};
static_assert(sizeof(MovementPathManagerAgent) == 0x20, "MovementPathManagerAgent size");

struct MovementPathManagerUpdateData;

class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent
{
public:
    enum STATE : std::uint32_t
    {
        STATE_IDLE = 0,
        STATE_WAITING_FOR_RESULT = 1,
        STATE_WAITING_FOR_DOOR = 2
    };
    // What the path manager does next.
    enum AGENT_RESULT : std::int32_t
    {
        AGENT_CONTINUE = 0,
        AGENT_FAILED = 1,
        AGENT_WAIT = 2,
        AGENT_REPATH = 3,
        AGENT_FAILED_NO_PATH = 4
    };

    AGENT_RESULT Update(const MovementPathManagerUpdateData& a_updateData);  // compared: 0x122fb60

    std::uint32_t                         id;                      // 20
    IMovementControllerRegisterInterface* registerInterface;       // 28
    STATE                                 state;                   // 30
    float                                 normalizedDeceleration;  // 34
    MovementAvoidBoxQuery                 query;                   // 38
    MovementAvoidBoxResultSignal          resultSignal;            // 78
    BSReadWriteLock                       lock;                    // 90
    BSTSmartPointer<BSPathingDoor>        lastDoor;                // 98
    BSTSmartPointer<BSPathingLockData>    lockData;                // A0
    bool                                  canOpenDoors;            // A8
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, query) == 0x38, "MovementPathManagerAgentAvoidBox::query offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, resultSignal) == 0x78, "MovementPathManagerAgentAvoidBox::resultSignal offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lastDoor) == 0x98, "MovementPathManagerAgentAvoidBox::lastDoor offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, canOpenDoors) == 0xA8, "MovementPathManagerAgentAvoidBox::canOpenDoors offset");
