// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ScriptFunction, Stack, ErrorLogger, VirtualMachine: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptFunction::Call, Stack::frames: CRASHLOGGER_PDB(59818@2026.10.24)
// SmartPtrStub, GuardPtrStub, RefCountedStub, CheckCondition, refCount, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

namespace BSScript {

struct Stack {
    std::uint8_t  unk00[0x58];
    std::uint32_t frames;
};

static_assert(offsetof(Stack, frames) == 0x58, "frames sits at 0x58");

struct ErrorLogger;

template <class T>
struct SmartPtrStub {
    T* ptr;
};

struct RefCountedStub {
    virtual ~RefCountedStub();

    std::uint32_t refCount;
};

static_assert(offsetof(RefCountedStub, refCount) == 0x8, "refCount sits at 0x8");

struct GuardPtrStub {
    RefCountedStub* ptr;

    GuardPtrStub() : ptr(nullptr) {}
    ~GuardPtrStub()
    {
        // Atomically decrement the shared reference count on destruction.
        if (ptr != nullptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(&ptr->refCount)) == 0) {
            delete ptr;
        }
    }
};

namespace Internal {

class VirtualMachine {
public:
    bool CheckCondition(Stack* stack);
};

class ScriptFunction {
public:
    // Dispatches a script function call and returns the call result code.
    std::uint32_t Call(
        const SmartPtrStub<Stack>& stack,
        ErrorLogger*               logger,
        VirtualMachine*            vm,
        bool                       inScriptTasklet);  // compared: 0x14e5520
};

}  // namespace Internal
}  // namespace BSScript
