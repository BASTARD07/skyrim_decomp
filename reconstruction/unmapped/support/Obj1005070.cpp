// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1005070 Obj1005070::Obj1005070
// CI hash: 0x1005070 ??0Obj1005070@@QEAA@PEAVNiNode@@_N@Z
// Adapted bodies: none
#include "Obj1005070.h"

// Wraps the source node or moves its contents to a replacement in the same scene.
Obj1005070::Obj1005070(NiNode* source, bool wrap) : NiNode(0)
{
    NiNode* originalParent = source->parent;
    SetName(source->name);
    if (wrap && (source->controllers || Inherits(source, g_specialNode))) {
        const char* name = source->name._data;
        auto size = (name ? std::strlen(name) : 0) + 5;
        auto buffer = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
        if (name) {
            strcpy_s(buffer, size, name);
        }
        // NOTE: original appends even with no source name. In that case this code has not
        // written a terminator, and the allocator contract does not promise a cleared buffer.
        // Neither node receives the result and there is no visible release here.
        strcat_s(buffer, size, g_nameSuffix);
        NiNode::AttachChild(source, true);
    } else {
        NiTimeController* controller = source->controllers;
        while (controller) {
            auto next = controller->next;
            if (Inherits(controller, g_specialController)) {
                TransferController(controller, this);
            } else {
                controller->SetTarget(this);
            }
            controller = next;
        }
        SetCollision(this, source->collisionObject);
        SetCollision(source, nullptr);
        for (unsigned index = 0; index < source->children.GetSize(); ++index) {
            NiAVObject* child = source->children.GetAt(index);
            if (child) {
                NiNode::AttachChild(child, true);
            }
        }
        local.translate = source->local.translate;
        local.rotate = source->local.rotate;
        local.scale = fabsf(source->local.scale);
        TakeExtraData(source);
        if (originalParent) {
            NiPointer<NiAVObject> detached;
            originalParent->DetachChild1(source, detached);
        }
        Prepare(false);
    }
    if (originalParent) {
        originalParent->AttachChild(this, true);
    }
    NiNode::UpdateWorldBound();
}
