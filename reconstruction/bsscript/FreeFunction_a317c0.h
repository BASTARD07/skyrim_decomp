// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction1_BSScript::StaticFunctionTag_float_float_::MarshallAndDispatch
// NativeFunction1_a317c0, VirtualMachine_a317c0, CallStack_a317c0, StackFrame_a317c0, Variable_a317c0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetPageForFrame, GetStackFrameVariable, GetUnmangledType, Destroy, TypeInfo, FloatBits, callback, parent, size, type, raw, kind, valueRaw, floatVal, f, u, unk00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct VirtualMachine_a317c0;
struct CallStack_a317c0;
struct StackFrame_a317c0;

struct Variable_a317c0 {
    Variable_a317c0& operator=(const Variable_a317c0& other);
    void             Destroy();
    ~Variable_a317c0()
    {
        Destroy();
    }

    struct TypeInfo {
        ~TypeInfo() {}

        std::uint32_t GetUnmangledType() const
        {
            if (kind < 0x10u) {
                return kind;
            }
            bool isArray = (kind - 0xBu <= 4u) || ((kind & 1u) != 0u);
            return isArray ? 0xBu : 1u;
        }

        union {
            std::uint64_t raw;
            std::uint32_t kind;
        };
    };

    union FloatBits {
        float         f;
        std::uint32_t u;
    };

    explicit Variable_a317c0(float val)
    {
        TypeInfo t;
        t.raw    = 0;
        t.kind   = 4;
        type.raw = t.raw;
        FloatBits b;
        b.f      = val;
        valueRaw = b.u;
    }

    TypeInfo type;
    union {
        std::uint64_t valueRaw;
        float         floatVal;
    };
};

static_assert(sizeof(Variable_a317c0) == 0x10, "Variable_a317c0 is 0x10 bytes");

struct CallStack_a317c0 {
    std::uint32_t          GetPageForFrame(const StackFrame_a317c0* frame) const;
    const Variable_a317c0* GetStackFrameVariable(const StackFrame_a317c0* frame, std::uint32_t index, std::uint32_t page) const;
};

struct StackFrame_a317c0 {
    CallStack_a317c0* parent;
    std::uint8_t  unk08[0x30];
    std::uint32_t size;
};

static_assert(offsetof(StackFrame_a317c0, size) == 0x38, "size sits at 0x38");

struct NativeFunction1_a317c0 {
    using Callback = float (*)(VirtualMachine_a317c0*, std::uint32_t, void*, float);

    std::uint8_t unk00[0x50];
    Callback     callback;
};

static_assert(offsetof(NativeFunction1_a317c0, callback) == 0x50, "callback sits at 0x50");

// Marshalls one float argument, invokes the native callback, and packs the float return value.
bool MarshallAndDispatch(
    const NativeFunction1_a317c0* self,
    Variable_a317c0&              baseVal,
    VirtualMachine_a317c0*        vm,
    std::uint32_t                 stackID,
    Variable_a317c0&              resultVal,
    const StackFrame_a317c0&      frame);  // compared: 0xa317c0
