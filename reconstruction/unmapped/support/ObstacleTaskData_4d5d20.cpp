// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; main headers reconstruction/bscore/MemoryManager.h, reconstruction/bscore/AutoMemContext.h, reconstruction/bscore/BSTArray_ce0a20.h, reconstruction/bscore/BSTSmartPointer_73cb60.h and reconstruction/gamebryo/nimain/NiPointer.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObstacleTaskData_4d5d20::Process.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4d5d20 ObstacleTaskData_4d5d20::Process
// CI hash: 0x4d5d20 ?Process@ObstacleTaskData_4d5d20@@UEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4.cpp:76
// Adapted bodies: ObstacleTaskData_4d5d20::Process, from src/f4staging/f4blk_140760000_6_f4.cpp (0x140766d30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ObstacleTaskData_4d5d20.h"

// Applies the queued obstacle changes to a new copy of the mesh and hands the task back.
// kContext, pSrcMesh, spmesh, i, spdoor: GUESS(low)
void ObstacleTaskData_4d5d20::Process()
{
    AutoMemContext kContext(0x4f);
    if (pInfo->GetNavMesh(spSrcMesh)) {
        spNewNavMesh = new NavMesh_4d5d20();
        {
            BSNavmesh_4d5d20* pSrcMesh = spSrcMesh.get();
            SharedPointer_4d5d20<NavMesh_4d5d20> spmesh(static_cast<NavMesh_4d5d20*>(spNewNavMesh.get()));
            static_cast<NavMesh_4d5d20*>(pSrcMesh)->MakeCopyForObstacle(spmesh);
            SortOperations();
            for (std::uint32_t i = 0; i < Cuts70.QSize(); ++i) {
                Cuts70[i].pInfo = 0;
            }
            for (std::uint32_t i = 0; i < Cuts58.QSize(); ++i) {
                Cuts58[i].pInfo = 0;
            }
            for (std::uint32_t i = 0; i < Operations.QSize(); ++i) {
                switch (Operations[i].eType) {
                case 0x10:
                case 0x11:
                    if (spNewNavMesh->AddObstacle(Operations[i].spObstacle, Cuts58)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                    break;
                case 0x20:
                case 0x21:
                    if (spNewNavMesh->RemoveObstacle(Operations[i].spObstacle, Cuts58)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                    break;
                case 0x40:
                    if (spNewNavMesh->RemoveClosedDoor(Operations[i].spObstacle->pReference->uiFormID)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                    break;
                case 0x30: {
                    SharedPointer_4d5d20<BSPathingDoor_4d5d20> spdoor(g_pointer1_4d5d20->MakePathingDoor(Operations[i].spObstacle->pReference->uiFormID));
                    if (spNewNavMesh->AddClosedDoor(spdoor, Operations[i].spObstacle)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                } break;
                }
            }
            for (std::uint32_t i = 0; i < Cuts70.QSize(); ++i) {
                Cuts70[i].pInfo = pInfo;
            }
            for (std::uint32_t i = 0; i < Cuts58.QSize(); ++i) {
                Cuts58[i].pInfo = pInfo;
            }
        }
    } else {
        for (std::uint32_t i = 0; i < Operations.QSize(); ++i) {
            Operations[i].eResult = 1;
        }
    }
    g_pointer2_4d5d20->AddProcessedTask(this);
}
