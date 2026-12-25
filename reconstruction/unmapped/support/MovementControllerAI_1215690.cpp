// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MovementControllerAI_1215690::DestroyAllAgents.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1215690 MovementControllerAI_1215690::DestroyAllAgents
// CI hash: 0x1215690 ?DestroyAllAgents@MovementControllerAI_1215690@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_o2.cpp:235
// Adapted bodies: MovementControllerAI_1215690::DestroyAllAgents, from src/f4staging/f4blk_1424e0000_e_o2.cpp (0x1424ee750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovementControllerAI_1215690.h"

// Calls four slots on every arbiter and empties the arbiter array, then calls three slots on every agent and empties
// the agent array.
void MovementControllerAI_1215690::DestroyAllAgents()
{
    for (std::uint32_t i = 0; i < spArbitersA.size; ++i) {
        spArbitersA[i]->Unk_11();
        spArbitersA[i]->Unk_0A();
        spArbitersA[i]->Unk_0B();
        spArbitersA[i]->Unk_0C();
    }
    spArbitersA.Clear();
    for (std::uint32_t i = 0; i < spAgentsA.size; ++i) {
        spAgentsA[i]->Unk_08();
        spAgentsA[i]->Unk_09();
        spAgentsA[i]->Unk_0A();
    }
    spAgentsA.Clear();
}
