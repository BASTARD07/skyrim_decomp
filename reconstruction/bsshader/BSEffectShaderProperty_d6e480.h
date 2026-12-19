// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSEffectShaderProperty_d6e480, BSEffectShaderProperty_d6e480::Functiond6e480, Noded6e480, Noded6e480::Slot01, Linkd6e480, Listd6e480, Listd6e480::GetFirst, Listd6e480::IsNull: STANDIN GUESS(low)
// Linkd6e480::prev, Linkd6e480::next, Listd6e480::root, unk00, unk10: GUESS(low)
// Owner: unidentified, so the stand-in is named after its unit. The CrashLogger PDB names this address
// BSEffectShaderProperty::CreateClone, but the body walks a list of polymorphic members and clones nothing.
#pragma once

#include <cstddef>
#include <cstdint>

class BSEffectShaderProperty_d6e480;
class Noded6e480;

// The pair of links each list member carries; the owner holds one as the list's anchor.
struct Linkd6e480
{
    Noded6e480* prev;  // 00
    Noded6e480* next;  // 08
};

// A list member: its vtable comes first, its links follow.
class Noded6e480 : public Linkd6e480
{
public:
    virtual ~Noded6e480();                                 // 00
    virtual void Slot01(BSEffectShaderProperty_d6e480* a_owner, bool a_arg);  // 01
};

// An intrusive list: the root's links point at the first and last members, and the root itself,
// viewed as a member, marks the end.
class Listd6e480
{
public:
    Noded6e480* GetFirst() const { return root.next; }
    bool IsNull(const Noded6e480* a_node) const { return a_node == static_cast<const Noded6e480*>(&root); }

    Linkd6e480 root;  // 00
};

// A partial view of the class that owns the function.
class BSEffectShaderProperty_d6e480
{
public:
    // Calls each list member's second virtual with the owner; a member may unlink itself meanwhile.
    void Functiond6e480();  // compared: 0xd6e480

    std::uint8_t unk00[0x10];  // 00
    Listd6e480   unk10;        // 10
};
static_assert(offsetof(BSEffectShaderProperty_d6e480, unk10) == 0x10, "the list anchor sits at 0x10");
