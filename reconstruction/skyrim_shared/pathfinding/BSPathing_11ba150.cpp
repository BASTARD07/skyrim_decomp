// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community declarations; names from a sibling decompilation, through merged units; an earlier draft of this function that records no sources of its own).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11ba150 BSPathing::Function11ba150
// CI hash: 0x11ba150 ?Function11ba150@BSPathing@@QEAA_NAEBVBSPathingLocation@@0PEAVBSPathingAvoidNodeArray@@PEAMPEAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@@Z
// Adapted bodies: none in this file; the header names its own
// kPathRoom, context, result, startMesh, startTriangle, start, goalMesh, goalTriangle, goal, lock, localNodes, nodes, edges, request, navMeshes, badNodes, filters, search, last, node, from, edge, left, right, visible, next, nextNode, to, nextEdge, nextLeft, nextRight, hit, skipped, previousPosition, previous, toLeft, toRight, current: GUESS(low)
#include "BSPathing_11ba150.h"

namespace
{
    // How many nodes and edges to make room for at first.
    constexpr std::uint32_t kPathRoom = 32;
}

// Searches the loaded navmeshes for the triangles between two locations. Shortens the way to straight lines when the caller
// wants the length or the nodes. When there is no path, the length is the straight distance.
bool BSPathing::Function11ba150(const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSPathingAvoidNodeArray* a_avoidNodes,
    float* a_lengthOut, BSScrapArray<BSFastNavmeshTriLocation>* a_nodesOut)
{
    AutoMemContext context(kPathingMemContext);
    bool           result = false;

    if (!a_start.Function11b7580()) {
        if (a_lengthOut) {
            *a_lengthOut = (a_goal.location - a_start.location).Length();
        }
        result = !a_goal.Function11b7580();
    } else if (!a_goal.Function11b7580()) {
        if (a_lengthOut) {
            *a_lengthOut = (a_goal.location - a_start.location).Length();
        }
    } else {
        BSTSmartPointer<BSNavmesh> startMesh;
        std::uint16_t              startTriangle = BSPathingLocation::kNoTriangle;
        if (!a_start.GetNavMeshAndTriangle(startMesh, startTriangle)) {
            if (a_lengthOut) {
                *a_lengthOut = (a_goal.location - a_start.location).Length();
            }
        } else {
            BSFastNavmeshTriLocation start;
            start.mesh = startMesh.get();
            start.triangle = startTriangle;
            start.position = a_start.location;

            BSTSmartPointer<BSNavmesh> goalMesh;
            std::uint16_t              goalTriangle = BSPathingLocation::kNoTriangle;
            if (!a_goal.GetNavMeshAndTriangle(goalMesh, goalTriangle)) {
                if (a_lengthOut) {
                    *a_lengthOut = (a_goal.location - a_start.location).Length();
                }
            } else {
                BSFastNavmeshTriLocation goal;
                goal.mesh = goalMesh.get();
                goal.triangle = goalTriangle;
                goal.position = a_goal.location;

                NavmeshReadLock lock;

                BSScrapArray<BSFastNavmeshTriLocation>  localNodes;
                BSScrapArray<BSFastNavmeshTriLocation>& nodes = a_nodesOut ? *a_nodesOut : localNodes;
                Empty(nodes);
                nodes.ReserveMore(kPathRoom);
                BSScrapArray<BSFastNavmeshEdgeHandle> edges(kPathRoom);

                BSTSmartPointer<BSPathingRequest> request(new BSPathingRequest);
                request->avoidNodes = AvoidNodesPointer(a_avoidNodes);

                BSScrapArray<BSNavmeshInfo*> navMeshes;
                GetAllLoadedNavmeshes2(navMeshes);
                BSScrapArray<BSFastNavmeshEdgeHandle> badNodes;
                BSNavmeshSearchFilters                filters(*request.get(), navMeshes, badNodes);
                BSNavmeshSearch                       search;
                if (!search.Function11ff790(start, goal, nodes, edges, filters)) {
                    if (a_lengthOut) {
                        *a_lengthOut = (a_goal.location - a_start.location).Length();
                    }
                } else {
                    nodes[0].position = a_start.location;
                    if (nodes.size() > 1) {
                        BSFastNavmeshTriLocation& last = nodes[nodes.size() - 1];
                        last.position = a_goal.location;
                    }

                    if (nodes.size() > 2 && (a_lengthOut || a_nodesOut)) {
                        // Leaves out the nodes that can be passed in a straight line.
                        for (std::uint32_t i = 0; i < nodes.size() - 2; ++i) {
                            const BSFastNavmeshTriLocation& node = nodes[i];
                            const NiPoint3                 from = node.position;
                            const BSFastNavmeshEdgeHandle& edge = edges[i];
                            NiPoint3                       left;
                            NiPoint3                       right;
                            edge.mesh->Function11df7f0(edge.triangle, edge.iEdgeIndex, left, right);

                            bool          visible = true;
                            std::uint32_t next = i + 2;
                            for (; next < nodes.size() && visible; ++next) {
                                const BSFastNavmeshTriLocation& nextNode = nodes[next];
                                const NiPoint3                 to = nextNode.position;
                                const BSFastNavmeshEdgeHandle& nextEdge = edges[next - 1];
                                NiPoint3                       nextLeft;
                                NiPoint3                       nextRight;
                                nextEdge.mesh->Function11df7f0(nextEdge.triangle, nextEdge.iEdgeIndex, nextLeft, nextRight);

                                NiPoint3 hit;
                                if (Function11fb1a0(nextLeft, nextRight, from, left, hit)) {
                                    left = hit;
                                } else {
                                    left = nextLeft;
                                }
                                if (Function11fb1a0(nextLeft, nextRight, from, right, hit)) {
                                    right = hit;
                                } else {
                                    right = nextRight;
                                }

                                // The way there leaves the corridor once it no longer crosses what is left of the edge.
                                if (!Segments_11facd0::Cross(Point_11facd0{ from.x, from.y }, Point_11facd0{ to.x, to.y },
                                        Point_11facd0{ left.x, left.y }, Point_11facd0{ right.x, right.y })) {
                                    visible = false;
                                }
                            }

                            if (next > i + 2) {
                                const std::uint32_t skipped = next - i - 2;
                                RemoveRange(nodes, i + 1, skipped);
                                RemoveRange(edges, i, skipped);
                            }
                        }

                        // Moves the nodes in between to the nearer end of the edge they are entered through.
                        for (std::uint32_t i = 1; i < nodes.size() - 1; ++i) {
                            BSFastNavmeshTriLocation&      node = nodes[i];
                            const NiPoint3&                previousPosition = nodes[i - 1].position;
                            const BSFastNavmeshEdgeHandle& edge = edges[i - 1];
                            const NiPoint3                 previous = previousPosition;
                            NiPoint3                       left;
                            NiPoint3                       right;
                            edge.mesh->Function11df7f0(edge.triangle, edge.iEdgeIndex, left, right);
                            const NiPoint3 toLeft = previous - left;
                            const NiPoint3 toRight = previous - right;
                            if (toLeft.SqrLength() < toRight.SqrLength()) {
                                node.position = left;
                            } else {
                                node.position = right;
                            }
                        }
                    }

                    if (a_lengthOut) {
                        *a_lengthOut = 0.0f;
                        if (nodes.size() > 1) {
                            NiPoint3 previous = nodes[0].position;
                            for (std::uint32_t i = 1; i < nodes.size(); ++i) {
                                const NiPoint3 current = nodes[i].position;
                                *a_lengthOut += (current - previous).Length();
                                previous = current;
                            }
                        }
                    }
                    result = true;
                }
            }
        }
    }
    return result;
}
