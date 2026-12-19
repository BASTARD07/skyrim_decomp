// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction1_BSScript::StaticFunctionTag_bool_BSFixedString__::MarshallAndDispatch
// NativeFunction1_a21e10, VirtualMachine_a21e10, CallStack_a21e10, StackFrame_a21e10, Variable_a21e10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString_a21e10, GetEmptyString_a21e10, GetPageForFrame, GetStackFrameVariable, GetString, Destroy, TypeInfo, callback, parent, size, type, raw, kind, valueRaw, unk00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct VirtualMachine_a21e10;
struct CallStack_a21e10;
struct StackFrame_a21e10;

struct FixedString_a21e10 {
    std::uint8_t unk00[0x8];
};

const FixedString_a21e10& GetEmptyString_a21e10();

struct Variable_a21e10 {
    Variable_a21e10& operator=(const Variable_a21e10& other);
    void             Destroy();
    ~Variable_a21e10()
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

    explicit Variable_a21e10(bool val)
    {
        TypeInfo t;
        t.raw    = 0;
        t.kind   = 5;
        type.raw = t.raw;
        valueRaw = val ? 1u : 0u;
    }

    const FixedString_a21e10& GetString() const;

    TypeInfo      type;
    std::uint64_t valueRaw;
};

static_assert(sizeof(Variable_a21e10) == 0x10, "Variable_a21e10 is 0x10 bytes");

struct CallStack_a21e10 {
    std::uint32_t          GetPageForFrame(const StackFrame_a21e10* frame) const;
    const Variable_a21e10* GetStackFrameVariable(const StackFrame_a21e10* frame, std::uint32_t index, std::uint32_t page) const;
};

struct StackFrame_a21e10 {
    CallStack_a21e10* parent;
    std::uint8_t  unk08[0x30];
    std::uint32_t size;
};

static_assert(offsetof(StackFrame_a21e10, size) == 0x38, "size sits at 0x38");

struct NativeFunction1_a21e10 {
    using Callback = bool (*)(VirtualMachine_a21e10*, std::uint32_t, void*, const FixedString_a21e10&);

    std::uint8_t unk00[0x50];
    Callback     callback;
};

static_assert(offsetof(NativeFunction1_a21e10, callback) == 0x50, "callback sits at 0x50");

// Marshalls one string argument, invokes the native callback, and packs the boolean return value.
bool MarshallAndDispatch(
    const NativeFunction1_a21e10* self,
    Variable_a21e10&              baseVal,
    VirtualMachine_a21e10*        vm,
    std::uint32_t                 stackID,
    Variable_a21e10&              resultVal,
    const StackFrame_a21e10&      frame);  // compared: 0xa21e10
