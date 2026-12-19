// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction1_BSScript::StaticFunctionTag_int32_BSFixedString__::MarshallAndDispatch
// NativeFunction1_a2b960, VirtualMachine_a2b960, CallStack_a2b960, StackFrame_a2b960, Variable_a2b960: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString_a2b960, GetEmptyString_a2b960, GetPageForFrame, GetStackFrameVariable, GetString, callback, parent, size, typeRaw, typeKind, valueRaw, unk00, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct VirtualMachine_a2b960;
struct CallStack_a2b960;
struct StackFrame_a2b960;

struct FixedString_a2b960 {
    std::uint8_t unk00[0x8];
};

const FixedString_a2b960& GetEmptyString_a2b960();

struct Variable_a2b960 {
    Variable_a2b960& operator=(const Variable_a2b960& other);
    void             Destroy();
    ~Variable_a2b960()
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

    explicit Variable_a2b960(std::int32_t val)
    {
        TypeInfo t;
        t.raw    = 0;
        t.kind   = 3;
        type.raw = t.raw;
        valueRaw = static_cast<std::uint32_t>(val);
    }

    const FixedString_a2b960& GetString() const;

    TypeInfo      type;
    std::uint64_t valueRaw;
};

static_assert(sizeof(Variable_a2b960) == 0x10, "Variable_a2b960 is 0x10 bytes");

struct CallStack_a2b960 {
    std::uint32_t          GetPageForFrame(const StackFrame_a2b960* frame) const;
    const Variable_a2b960* GetStackFrameVariable(const StackFrame_a2b960* frame, std::uint32_t index, std::uint32_t page) const;
};

struct StackFrame_a2b960 {
    CallStack_a2b960* parent;
    std::uint8_t  unk08[0x30];
    std::uint32_t size;
};

static_assert(offsetof(StackFrame_a2b960, size) == 0x38, "size sits at 0x38");

struct NativeFunction1_a2b960 {
    using Callback = std::int32_t (*)(VirtualMachine_a2b960*, std::uint32_t, void*, const FixedString_a2b960&);

    std::uint8_t unk00[0x50];
    Callback     callback;
};

static_assert(offsetof(NativeFunction1_a2b960, callback) == 0x50, "callback sits at 0x50");

// Marshalls one string argument, invokes the native callback, and packs the integer return value.
bool MarshallAndDispatch(
    const NativeFunction1_a2b960* self,
    Variable_a2b960&              baseVal,
    VirtualMachine_a2b960*        vm,
    std::uint32_t                 stackID,
    Variable_a2b960&              resultVal,
    const StackFrame_a2b960&      frame);  // compared: 0xa2b960
