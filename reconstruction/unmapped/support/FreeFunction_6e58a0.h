// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScriptMachine_6e58a0, ScriptMachinePtr_6e58a0, ScriptSystem_6e58a0: GUESS(low) STANDIN
// CountedObject, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, QueueJobs, JobList, a_list, machine, DecRef, a_other, old, added, _InterlockedIncrement, refCount, Function9d8520, a_value, unk000, static_assert, offsetof, g_scriptSystem21a36e0, kScriptJobList, Function6e58a0, list, GetJobListByIndex, JobScope, scope, Submit, Finish, CallClear: GUESS(low)
#pragma once

#include "FreeFunction_6e6250.h"
#include "../../bscore/BSTSmartPointer.h"

#include <cstddef>

// The script machine behind its interface. Partial view: only the slot that is called here is named.
class ScriptMachine_6e58a0 : public CountedObject
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void QueueJobs(JobList* a_list);  // 12, guess: puts the work of the scripts on the list
};

// Holds one reference to the machine.
class ScriptMachinePtr_6e58a0
{
public:
    ScriptMachinePtr_6e58a0() : machine(nullptr) {}

    // The last holder deletes the machine.
    ~ScriptMachinePtr_6e58a0()
    {
        if (machine && machine->DecRef() == 0) {
            delete machine;
        }
    }

    // Takes a reference to the new machine and gives the old one back.
    ScriptMachinePtr_6e58a0& operator=(const ScriptMachinePtr_6e58a0& a_other)
    {
        if (machine != a_other.machine) {
            ScriptMachine_6e58a0* const old = machine;
            ScriptMachine_6e58a0* const added = a_other.machine;
            if (added) {
                // Counts are updated atomically across engine threads.
                _InterlockedIncrement(&added->refCount);
            }
            machine = added;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    ScriptMachine_6e58a0* machine;  // 00
};

// The part of the game that owns the machine. Partial view.
class ScriptSystem_6e58a0
{
public:
    void Function9d8520(float a_value);  // callee at 0x9d8520

    std::uint8_t            unk000[0x210];  // 000
    ScriptMachinePtr_6e58a0 machine;        // 210
};
static_assert(offsetof(ScriptSystem_6e58a0, machine) == 0x210, "ScriptSystem_6e58a0::machine offset");

extern ScriptSystem_6e58a0* g_scriptSystem21a36e0;  // data at 0x21a36e0

constexpr std::int32_t kScriptJobList = 1;

// A job of the engine; what it is handed is not used.
void Function6e58a0(void*);  // compared: 0x6e58a0
