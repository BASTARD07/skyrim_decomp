// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x155dd70 Function155dd70
// Adapted bodies: none
#include "FreeFunction_155dd70.h"

// Implements Function155dd70 matching the pinned binary behavior.
void Function155dd70(GeometryGroup* group, BSRenderPass* pass, unsigned char flags)
{
    constexpr std::uint32_t renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    if ((group->flags & 1u) > 0u) {
        if (flags != 0) {
            BSRenderPass* head = group->passListHead;
            if (!head) {
                group->passListTail = pass;
            }
            pass->passGroupNext = head;
            group->passListHead = pass;
        } else {
            if (!group->passListHead) {
                group->passListHead = pass;
                group->passListTail = pass;
            } else {
                group->passListTail->passGroupNext = pass;
                group->passListTail = pass;
            }
            pass->passGroupNext = nullptr;
        }
    } else {
        if (!group->batchRenderer) {
            group->batchRenderer = new BSBatchRenderer(100);
        }
        group->batchRenderer->AddPass(pass, pass->field18);
    }
    ++group->passCount;
}
