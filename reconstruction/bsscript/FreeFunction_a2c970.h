// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction1_BSScript::StaticFunctionTag_bool_TESWordOfPower__::MarshallAndDispatch
// NativeFunction1_a2c970, VirtualMachine_a2c970, CallStack_a2c970, StackFrame_a2c970, Variable_a2c970: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// UnpackArg_a2c970, GetPageForFrame, Destroy, TypeInfo, callback, parent, type, raw, kind, valueRaw, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct VirtualMachine_a2c970;
struct CallStack_a2c970;
struct StackFrame_a2c970;

struct Variable_a2c970 {
    Variable_a2c970& operator=(const Variable_a2c970& other);
    void             Destroy();
    ~Variable_a2c970()
    {
        Destroy();
    }

    struct TypeInfo {
        ~TypeInfo() {}

        union {
            std::uint64_t raw;
            std::uint32_t kind;
        };
    };

    explicit Variable_a2c970(bool val)
    {
        TypeInfo t;
        t.raw    = 0;
        t.kind   = 5;
        type.raw = t.raw;
        valueRaw = val ? 1u : 0u;
    }

    TypeInfo      type;
    std::uint64_t valueRaw;
};

static_assert(sizeof(Variable_a2c970) == 0x10, "Variable_a2c970 is 0x10 bytes");

struct CallStack_a2c970 {
    std::uint32_t GetPageForFrame(const StackFrame_a2c970* frame) const;
};

struct StackFrame_a2c970 {
    CallStack_a2c970* parent;
};

void* UnpackArg_a2c970(const StackFrame_a2c970* frame, std::uint32_t index, std::uint32_t page, VirtualMachine_a2c970* vm);

struct NativeFunction1_a2c970 {
    using Callback = bool (*)(VirtualMachine_a2c970*, std::uint32_t, void*, void*);

    std::uint8_t unk00[0x50];
    Callback     callback;
};

static_assert(offsetof(NativeFunction1_a2c970, callback) == 0x50, "callback sits at 0x50");

// Marshalls one form argument, invokes the native callback, and packs the boolean return value.
bool MarshallAndDispatch(
    const NativeFunction1_a2c970* self,
    Variable_a2c970&              baseVal,
    VirtualMachine_a2c970*        vm,
    std::uint32_t                 stackID,
    Variable_a2c970&              resultVal,
    const StackFrame_a2c970&      frame);  // compared: 0xa2c970
