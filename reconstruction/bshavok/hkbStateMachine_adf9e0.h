// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbStateMachine, hkbStateMachine::TransitionInfoArray, hkbStateMachine::EventPropertyArray: EXE_RTTI STANDIN; the classes of the tables that their constructors store, and the class around them; partial views, only what the code uses is declared
// FinishLoadedObject: GUESS(low); named for what the bodies do
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkbStateMachine
{
public:
    class TransitionInfoArray : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        TransitionInfoArray(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    };

    class EventPropertyArray : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        EventPropertyArray(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    };
};
