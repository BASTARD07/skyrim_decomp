// Source exposure: mixed (community declarations; the executable's run-time type information; one name from a sibling decompilation; the pinned image listing; the sources of the included header).
// Code origin: declarations written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none; BSPathingLocation.h names its own
// Pathing: STANDIN EXE_RTTI; partial view
// BSPathing, BSPathing::EdgeFoundVisitor: EXE_RTTI
// GetPathingCell, a_location, a_radius, a_cell, a_worldSpace, a_cellOut, a_pointOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); BSPathingCellManager has them there
// GetPotentialNavMeshInfoForLocation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); it returns the array by value and takes a PathingCell there. The solved units BSPathingLocation_11b6810 and BSPathingLocation_11b81e0 take a pointer to an array from this slot and pass a BSPathingCell, as here
// GetAllLoadedNavmeshes1, GetAllLoadedNavmeshes2, GetAllLoadedNavmeshes3, GetAllLoadedNavmeshes4, GetAllLoadedNavmeshes5, GetSelectedDebugRef, a_retNavMeshes, BSTScrapHashMap: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetPathingDoorFromCollision, a_retDoor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the first parameter is an NiAVObject there, but the listing hands it on as a collidable
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4dae30, Function4daf00, Function4db240, Function4db5d0, Function4d71a0, Function4d7300, Function4d7410, Function4d74c0, Function4d75a0, Function4d7630, Function4d7d70, Function4d7ec0, Function4d98d0, Function4d9a50, Function4da580, Function4dab30, Function4dac70: GUESS(low); that these methods belong to Pathing is a guess too, as for the next group
// Function11b94c0, Function11b9630, Function11b9af0, Function11b9c10, Function11b9d40, Function11bae60, Function11bb0d0, Function11bb220, Function11bb5b0, Function11bc210, Function11bc7f0, Function11bc8b0, Function11bcfb0, Function11bd0e0, Function11be3c0, Function11be520, Function11be7d0, Function11becf0, Function11bee50, Function11bef90, Function11bf0c0: GUESS(low)
// BuildPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a method of BSPathing there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:216 (the name BSPathing::BuildPath)
// EdgeFoundVisitor::Slot01, g_instance31ec8d8: GUESS(low)
// a_info, a_gameCell, a_actor, a_ref, a_formID, a_spaceOut, a_collidable, a_request, a_requestOut, a_solution, a_resultOut, a_results, a_navMesh, a_triangle, a_locationOut, a_heightOut, a_first, a_second, a_from, a_to, a_shared, a_rayCast, a_splitter, a_array, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9: GUESS(low)
#pragma once

#include "BSPathingLocation.h"

class Actor;
class BGSWorldLocation;
class PathingSpace;
class RefCounted11bc7f0;
class Request4d7d70;
class TeleportPath;
class TESObjectREFR;
struct IPathSmootherRayCast;
struct Result1abca28;
struct TrianglePathWaterAndLedgeSplitter;
struct hkpCollidable;

template <class Key, class T>
class BSTScrapHashMap;

// The path search that is not tied to one game.
class BSPathing : public BSTSingletonExplicit<BSPathing>
{
public:
    // guess: what a walk over navmesh triangles calls for each edge it finds.
    struct EdgeFoundVisitor
    {
        // Nothing to release.
        virtual ~EdgeFoundVisitor() {}  // 00
        virtual void Slot01() = 0;      // 01; its parameters are not known
    };

    virtual ~BSPathing();  // 00
    virtual BSTArray<BSNavmeshInfo*>* GetPotentialNavMeshInfoForLocation(BSPathingCell* a_cell) = 0;  // 01
    virtual bool GetAllLoadedNavmeshes1(BSTScrapHashMap<std::uint32_t, BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 02
    virtual bool GetAllLoadedNavmeshes2(BSScrapArray<BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 03
    virtual bool GetAllLoadedNavmeshes3(BSTArray<BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 04
    virtual bool GetAllLoadedNavmeshes4(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 05
    virtual bool GetAllLoadedNavmeshes5(BSTArray<BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 06
    virtual std::uint32_t GetSelectedDebugRef() = 0;  // 07
    virtual bool GetPathingDoorFromCollision(const hkpCollidable& a_collidable, BSTSmartPointer<BSPathingDoor>& a_retDoor) = 0;  // 08
};

// The path search of the game. Partial view: its other four bases (BSTSingletonSDM, BSPathingCellManager, MovementManager
// and BSTEventSink) and the overrides of slots 01 to 07 are left out.
class Pathing : public BSPathing
{
public:
    bool GetPathingDoorFromCollision(const hkpCollidable& a_collidable, BSTSmartPointer<BSPathingDoor>& a_retDoor) override;  // 08; at 0x4db7e0

    bool GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, BSTSmartPointer<BSPathingCell>& a_cellOut);  // 0x4db070
    bool Function4dae30(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_cellOut);
    bool Function4daf00(TESObjectCELL* a_gameCell, BSTSmartPointer<BSPathingCell>& a_cellOut);
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_cellOut);
    void Function4db5d0(std::uint32_t a_formID, BSTSmartPointer<PathingSpace>& a_spaceOut);

    BSPathingLocation Function4d71a0(Actor* a_actor);
    BSPathingLocation Function4d7300(const NiPoint3& a_location, TESObjectCELL* a_cell);
    BSPathingLocation Function4d7410(const NiPoint3& a_location, TESObjectREFR* a_ref);
    BSPathingLocation Function4d74c0(const NiPoint3& a_location, const TESWorldSpace* a_worldSpace);
    BSPathingLocation Function4d75a0(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);
    BSPathingLocation Function4d7630(const BGSWorldLocation& a_location);

    void Function4d7d70(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut);
    bool Function4d7ec0(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut);
    bool Function4d98d0(const NiPoint3& a_from, const NiPoint3& a_to, TeleportPath& a_path, std::uint32_t a_arg4, float a_arg5, void* a_arg6, std::uint32_t a_arg7);
    float Function4d9a50(const NiPoint3& a_from, const NiPoint3& a_to, float a_arg5, void* a_arg6, std::uint32_t a_arg7);
    bool Function4da580(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float& a_heightOut);
    bool Function4dab30(const BSPathingLocation& a_first, const BSPathingLocation& a_second);
    bool Function4dac70(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second);

    bool BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // 0x11b90f0
    std::uint32_t Function11b94c0(BSPathingLocation& a_location, std::uint32_t a_arg2, void* a_arg3);
    bool Function11b9630(BSPathingLocation& a_location, std::uint32_t a_arg2, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes, float a_radius, void* a_arg3);
    bool Function11b9af0(const NiPoint3& a_location, float a_radius, Result1abca28& a_resultOut);
    bool Function11b9c10(const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, Result1abca28& a_resultOut);
    bool Function11b9d40(const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, float a_arg5, float a_arg6, BSScrapArray<Result1abca28>& a_results);

    bool Function11bae60(void* a_arg1, void* a_arg2, BSPathingLocation* a_location, void* a_arg6);
    bool Function11bb0d0(void* a_arg1, void* a_arg2, BSNavmesh* a_navMesh, std::uint16_t a_triangle, BSPathingLocation* a_locationOut, void* a_arg6);
    bool Function11bb220(void* a_arg1, void* a_arg2, float a_arg3, BSPathingLocation& a_locationOut, void* a_arg4, void* a_arg5);
    bool Function11bb5b0(void* a_arg1, void* a_arg2, float a_arg3, void* a_arg4, void* a_arg5);
    bool Function11bc210(const BSPathingLocation& a_location, NiPoint3& a_pointOut);
    bool Function11bc7f0(const BSTSmartPointer<RefCounted11bc7f0>& a_shared, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8);
    bool Function11bc8b0(RefCounted11bc7f0* a_shared, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8);
    bool Function11bcfb0(const BSPathingLocation& a_location, float& a_heightOut);
    NiPoint3 Function11bd0e0(float a_arg1, const BSPathingLocation* a_from, const BSPathingLocation* a_to, float a_radius);

    bool Function11be3c0(const BSTSmartPointer<BSPathingSolution>& a_solution, BSTSmartPointer<BSPathingRequest>& a_requestOut);
    void Function11be520(const BSPathingRequest* a_request, BSPathingSolution* a_solution);
    void Function11be7d0(BSPathingSolution* a_solution, float a_arg2);
    bool Function11becf0(const PathingRequest* a_request, void* a_arg2, void* a_arg5, void* a_arg6, void* a_arg8, void* a_arg9);
    bool Function11bee50(const BSPathingRequest* a_request, void* a_arg2, IPathSmootherRayCast* a_rayCast, void* a_arg5, void* a_arg6, void* a_arg8, void* a_arg9);
    bool Function11bef90(const BSPathingRequest* a_request, void* a_arg2, IPathSmootherRayCast* a_rayCast, void* a_arg5, void* a_arg6, BSScrapArray<void*>* a_array, void* a_arg8, void* a_arg9);
    bool Function11bf0c0(const BSPathingRequest* a_request, void* a_arg2, IPathSmootherRayCast* a_rayCast, TrianglePathWaterAndLedgeSplitter* a_splitter, void* a_arg5, void* a_arg6, BSScrapArray<void*>* a_array, void* a_arg8, void* a_arg9);
};

// guess: that the global holds a Pathing. The solved units BSPathingLocation_11b66b0.h and BSPathBuilder_12054a0.h
// declare the same global under other names and with stand-in types.
extern Pathing* g_instance31ec8d8;  // rva: 0x31ec8d8
