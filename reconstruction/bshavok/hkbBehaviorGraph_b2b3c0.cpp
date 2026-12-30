// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb2b3c0 hkbBehaviorGraph::releaseLinkedData
// Adapted bodies: none
// done, nodes, klass, child, clip, i: GUESS(low)
#include "hkbBehaviorGraph_b2b3c0.h"

// Tells whether a graph is still to be handled; no graph at all never is.
inline bool IsNew(const hkPointerMap& a_done, const hkbBehaviorGraph* a_graph)
{
    return a_graph && a_done.findKey(a_graph) > a_done.unk0C;
}

// Drops what linking has bound: the maps of this graph and of every graph below it, and the animations of the clips.
// Each graph is handled once, however often it appears.
void hkbBehaviorGraph::releaseLinkedData()
{
    isLinked = false;
    setEventIdMap(nullptr);
    setVariableIdMap(nullptr);
    setAttributeIdMap(nullptr);

    hkPointerMap done;
    done.insert(hkContainerHeapAllocator::getAllocator(), this, 1);

    hkArray<hkbNodeInfo> nodes;
    hkbNodeCollector::Collect(rootGenerator, nullptr, nullptr, &nodes, nullptr);

    for (std::int32_t i = 0; i < nodes._size; i++) {
        const hkClass* klass = g_typeRegistry3260f70->getVtableClassRegistry()->getClassFromVirtualInstance(nodes[i].node);
        if (g_behaviorGraphClass.isSuperClass(*klass).value) {
            hkbBehaviorGraph* child = static_cast<hkbBehaviorGraph*>(nodes[i].node);
            if (IsNew(done, child)) {
                child->isLinked = false;
                child->setEventIdMap(nullptr);
                child->setVariableIdMap(nullptr);
                child->setAttributeIdMap(nullptr);
                done.insert(hkContainerHeapAllocator::getAllocator(), child, 1);
            }
        } else if (g_clipGeneratorClass.isSuperClass(*klass).value) {
            hkbClipGenerator* clip = static_cast<hkbClipGenerator*>(nodes[i].node);
            clip->binding = nullptr;
            clip->mirroredAnimation = nullptr;
        }
    }
}
