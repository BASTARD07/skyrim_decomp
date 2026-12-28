// Source exposure: mixed (FNV sibling helper reused through the matched base-class unit; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the two flag helpers are adapted as cited below.
// Adapted bodies: NiAVObject::ApplyFlag set-or-clear, reused from NiAVObject_ee0a60.h (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250 (set or clear one flag mask).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:1512 resembles NiNode::SetSelectiveUpdateFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee2e30 NiNode::SetSelectiveUpdateFlags
// CI hash: 0xee2e30 ?SetSelectiveUpdateFlags@NiNode@@UEAAXAEA_N_N0@Z
// NiNode::SetSelectiveUpdateFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "NiNode_ee2e30.h"

// Refreshes the selective update flags of this node and its subtree, and reports them to the parent.
void NiNode::SetSelectiveUpdateFlags(bool& selective, bool transforms, bool& rigid)
{
    // A node with a transform controller or the override bit moves its whole subtree, so children are told to update too.
    const bool hasTransformController = HasTransformController();
    if (!transforms) {
        transforms = hasTransformController || FlagWordBit(flags, kTransformsOverrideBit);
    }
    selective = transforms;

    bool anyChildSelective = false;
    bool childrenRigid = false;
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            bool childSelective = false;
            bool childRigid = true;
            child->SetSelectiveUpdateFlags(childSelective, transforms, childRigid);
            anyChildSelective |= childSelective;
            childrenRigid &= childRigid;
        }
    }

    const bool needsUpdate = anyChildSelective || controllers;
    ApplyFlag(kSelectiveUpdate, needsUpdate);
    ApplyFlag(kSelectiveUpdateTransforms, transforms);
    ApplyFlag(kSelectiveUpdateRigid, childrenRigid);

    selective = needsUpdate;
    rigid = hasTransformController ? false : childrenRigid;
}
