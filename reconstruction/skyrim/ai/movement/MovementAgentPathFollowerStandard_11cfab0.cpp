// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11cfab0 MovementAgentPathFollowerStandard::Func12_1410BD520
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cfab0.h"

// Reads the follower back from a save: its values, its end checks and states, then picks the state it was in.
// A path that is no longer valid is dropped through the path manager part.
void MovementAgentPathFollowerStandard::Func12_1410BD520(BSPathingStreamRead& a_stream)
{
    std::int32_t value;
    a_stream.ReadInt(value);
    eState = value;
    a_stream.ReadRequest(spRequest);
    a_stream.ReadSolution(spPath);
    a_stream.ReadFloat(previousPosition.x);
    a_stream.ReadFloat(previousPosition.y);
    a_stream.ReadFloat(previousPosition.z);
    a_stream.ReadFloat(direction.x);
    a_stream.ReadFloat(direction.y);
    a_stream.ReadFloat(direction.z);
    a_stream.ReadFloat(motion);

    BSTSmartPointer<IMovementPlayIdleResult> idleResult(this);
    a_stream.ReadIdleResult(idleResult);
    a_stream.ReadFloat(unk150);
    a_stream.ReadFloat(previousMotion[0]);
    a_stream.ReadFloat(previousMotion[1]);
    a_stream.ReadInt(pathIndex);
    a_stream.ReadInt(value);
    pending = value;

    parameterCheck.Read(a_stream);
    goalCheck.Read(a_stream);
    stoppedCheck.Read(a_stream);
    CheckEndReachedFunctorMapper mapper(&parameterCheck, &goalCheck, &stoppedCheck);
    playIdle.Read(a_stream, mapper);
    followPath.Read(a_stream, mapper);
    turnToAngle.Read(a_stream, mapper);
    keepLastDirection.Read(a_stream, mapper);

    switch (eState) {
    case 2:
    case 6:
        activeState = &playIdle;
        break;
    case 3:
    case 7:
        activeState = &turnToAngle;
        break;
    case 4:
    case 13:
        activeState = &followPath;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        activeState = &keepLastDirection;
        break;
    default:
        activeState = nullptr;
        break;
    }

    if (spPath && !spPath->IsValid()) {
        Slot06();
    }
}
