// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NativeFunctionStub, IFunction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NativeFunctionStub::~NativeFunctionStub, IFunction::~IFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// DestroyNativeFunctionStub, FixedString14e36c0, ParamList14e36c0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk48: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript {
namespace Internal {

class FixedString14e36c0 {
public:
    ~FixedString14e36c0();

    std::uint8_t unk00[0x8];
};

class ParamList14e36c0 {
public:
    ~ParamList14e36c0();

    std::uint8_t unk00[0x18];
};

class IFunction {
public:
    virtual ~IFunction() {}

    std::uint8_t unk08[0x8];
};

class NativeFunctionStub : public IFunction {
public:
    FixedString14e36c0 unk10;
    FixedString14e36c0 unk18;
    FixedString14e36c0 unk20;
    std::uint8_t       unk28[0x8];
    ParamList14e36c0   unk30;
    FixedString14e36c0 unk48;
};

static_assert(offsetof(NativeFunctionStub, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(NativeFunctionStub, unk18) == 0x18, "unk18 sits at 0x18");
static_assert(offsetof(NativeFunctionStub, unk20) == 0x20, "unk20 sits at 0x20");
static_assert(offsetof(NativeFunctionStub, unk30) == 0x30, "unk30 sits at 0x30");
static_assert(offsetof(NativeFunctionStub, unk48) == 0x48, "unk48 sits at 0x48");

}  // namespace Internal
}  // namespace BSScript

// Instantiates the implicit destructor of NativeFunctionStub (compared: 0x14e36c0).
void DestroyNativeFunctionStub(BSScript::Internal::NativeFunctionStub* stub);
