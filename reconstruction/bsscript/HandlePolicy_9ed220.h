// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and names from the 2013 linker map through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimScript, HandlePolicy: EXE_RTTI; the virtual table that the destructor installs belongs to this class
// IObjectHandlePolicy: from bsscript/IObjectHandlePolicy.h, labelled there
// HandleMap9bb380, HandleMap9ecb00, unk00, unk08, unk18, unk48: GUESS(low) STANDIN; two members that destroy themselves out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "IObjectHandlePolicy.h"

// guess: a hash table; its destructor is the one that hash tables of the scripts share.
class HandleMap9bb380
{
public:
    ~HandleMap9bb380();  // callee at 0x9bb380

    std::uint8_t unk00[0x30];  // 00
};

class HandleMap9ecb00
{
public:
    ~HandleMap9ecb00();  // callee at 0x9ecb00

    std::uint8_t unk00[0x30];  // 00
};

namespace SkyrimScript
{
    // Turns forms and aliases into handles for scripts and back.
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;  // compared: 0x9ed220

        std::uint8_t    unk08[0x10];  // 08
        HandleMap9ecb00 unk18;        // 18
        HandleMap9bb380 unk48;        // 48
    };
    static_assert(offsetof(HandlePolicy, unk18) == 0x18, "unk18 offset");
    static_assert(offsetof(HandlePolicy, unk48) == 0x48, "unk48 offset");
}
