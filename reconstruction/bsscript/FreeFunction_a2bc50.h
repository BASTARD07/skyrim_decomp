// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction1_BSScript::StaticFunctionTag_float_BSFixedString__::MarshallAndDispatch
// NativeFunction1_a2bc50, VirtualMachine_a2bc50, CallStack_a2bc50, StackFrame_a2bc50, Variable_a2bc50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString_a2bc50, GetEmptyString_a2bc50, GetPageForFrame, GetStackFrameVariable, GetString, Destroy, TypeInfo, FloatBits, callback, parent, size, type, raw, kind, valueRaw, f, u, unk00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct VirtualMachine_a2bc50;
struct CallStack_a2bc50;
struct StackFrame_a2bc50;

struct FixedString_a2bc50 {
    std::uint8_t unk00[0x8];
};

const FixedString_a2bc50& GetEmptyString_a2bc50();

struct Variable_a2bc50 {
    Variable_a2bc50& operator=(const Variable_a2bc50& other);
    void             Destroy();
    ~Variable_a2bc50()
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

    union FloatBits {
        float         f;
        std::uint32_t u;
    };

    explicit Variable_a2bc50(float val)
    {
        TypeInfo t;
        t.raw    = 0;
        t.kind   = 4;
        type.raw = t.raw;
        FloatBits b;
        b.f      = val;
        valueRaw = b.u;
    }

    const FixedString_a2bc50& GetString() const;

    TypeInfo      type;
    std::uint64_t valueRaw;
};

static_assert(sizeof(Variable_a2bc50) == 0x10, "Variable_a2bc50 is 0x10 bytes");

struct CallStack_a2bc50 {
    std::uint32_t          GetPageForFrame(const StackFrame_a2bc50* frame) const;
    const Variable_a2bc50* GetStackFrameVariable(const StackFrame_a2bc50* frame, std::uint32_t index, std::uint32_t page) const;
};

struct StackFrame_a2bc50 {
    CallStack_a2bc50* parent;
    std::uint8_t  unk08[0x30];
    std::uint32_t size;
};

static_assert(offsetof(StackFrame_a2bc50, size) == 0x38, "size sits at 0x38");

struct NativeFunction1_a2bc50 {
    using Callback = float (*)(VirtualMachine_a2bc50*, std::uint32_t, void*, const FixedString_a2bc50&);

    std::uint8_t unk00[0x50];
    Callback     callback;
};

static_assert(offsetof(NativeFunction1_a2bc50, callback) == 0x50, "callback sits at 0x50");

// Marshalls one string argument, invokes the native callback, and packs the float return value.
bool MarshallAndDispatch(
    const NativeFunction1_a2bc50* self,
    Variable_a2bc50&              baseVal,
    VirtualMachine_a2bc50*        vm,
    std::uint32_t                 stackID,
    Variable_a2bc50&              resultVal,
    const StackFrame_a2bc50&      frame);  // compared: 0xa2bc50
