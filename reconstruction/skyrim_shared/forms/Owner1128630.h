// Source exposure: mixed (form: pinned image listing; CrashLogger PDB names; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: in the form of the matched 0x1084b18 (bshavok/hkNiTriStripsShape_1084b18), names replaced by placeholders; first a template-generator copy of the matched 0x39e998 (skyrim_shared/forms/BGSRagdoll_39e998), whose form bases were replaced by neutral stand-ins because the CrashLogger name map lists this address under a Havok class, not a form; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The form's own origin: original, from the pinned image listing.
// Owner1128630, Owner1128630Base, Owner1128630SecondBase, unk08, unk10, unk18: GUESS(low) STANDIN; only a second base at 0x20 is observed (the adjustor offset)
#pragma once

#include <cstdint>

class Owner1128630Base
{
public:
    virtual ~Owner1128630Base();  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Owner1128630Base) == 0x20, "the offset of the second base");

class Owner1128630SecondBase
{
public:
    virtual ~Owner1128630SecondBase();  // 00
};

class Owner1128630 : public Owner1128630Base, public Owner1128630SecondBase
{
public:
    // Emission helper, not compared: its definition emits the second base's vtable, whose destructor slot is the compared adjustor.
    Owner1128630();
    // Declared only. The compared entry is the this-adjusting thunk (this - 0x20, from the second base) of the
    // vector deleting destructor, the second base's vtable slot; its decorated name is on the CI hash line of the .cpp.
    virtual ~Owner1128630();
};
