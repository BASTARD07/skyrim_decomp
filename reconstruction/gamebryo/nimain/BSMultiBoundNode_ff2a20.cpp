// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff2a20 BSMultiBoundNode::LoadBinary_140D55ED0
// Adapted bodies: none
#include "BSMultiBoundNode_ff2a20.h"

void BSMultiBoundNode::LoadBinary_140D55ED0(NiStream& a_stream)
{
    NiNode::LoadBinary(a_stream);
    a_stream.LoadLinkID();
    if (a_stream.version >= 0x4E) {
        std::uint32_t value;
        a_stream.iStr->ReadValue(value);
        cullingMode = value;
    }
}
