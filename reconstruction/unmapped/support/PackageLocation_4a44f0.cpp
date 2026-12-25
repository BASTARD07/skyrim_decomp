// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageLocation_4a44f0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a44f0 PackageLocation::IsRefAtLocation
// CI hash: 0x4a44f0 ?IsRefAtLocation@PackageLocation@@UEAA_NPEAUAIWorldLocationContext@@PEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_7_f4_mnipoint3copy.cpp:11
// Adapted bodies: PackageLocation::IsRefAtLocation, from src/f4staging/f4blk_140720000_7_f4_mnipoint3copy.cpp (0x140727910) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageLocation_4a44f0.h"

// Tells whether a reference is at this location, seen from the actor and quest of the context.
bool PackageLocation::IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref)
{
    AutoMemContext memoryContext(0x73);
    bool           atLocation = false;
    if (a_ref) {
        switch (locType) {
        case kNearReference:
        case kNearLinkedReference:
        case kAlias_Reference:
        case kAlias_Location:
        case kTargetLocation:
        case kNearSelf: {
            NiPointer<TESObjectREFR> target;
            switch (locType) {
            case kNearReference: {
                ObjectRefHandle handle = refHandle;
                BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, target);
            } break;
            case kNearLinkedReference:
                target = a_context->user->GetLinkedRef(Function4a3690());
                break;
            case kAlias_Reference:
            case kAlias_Location:
                if (a_context->quest) {
                    if (locType == kAlias_Location) {
                        BGSLocation* aliasLocation = a_context->quest->FindAliasData(aliasID);
                        if (aliasLocation) {
                            ObjectRefHandle marker = aliasLocation->worldLocMarker;
                            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(marker, target);
                        }
                    } else if (locType == kAlias_Reference) {
                        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(a_context->quest->CreateRefHandleByAliasID(aliasID), target);
                    }
                }
                if (!target) {
                    target = a_context->user;
                }
                break;
            case kTargetLocation: {
                IAITarget*      packageTarget = static_cast<IAITarget*>(a_context->packageData->GetByUID(packageDataID));
                AITargetContext targetContext(a_context->user, a_context->quest);
                BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(packageTarget->GetTargetRef(targetContext), target);
            } break;
            case kNearSelf:
                target = a_context->user;
                break;
            }
            if (target) {
                atLocation = Function449940(target.get(), a_ref, static_cast<float>(GetRadius()));
            }
        } break;
        case kNearPackageStartLocation:
        case kNearEditorLocation: {
            NiPoint3       position;
            TESObjectCELL* cell = nullptr;
            TESWorldSpace* world = nullptr;
            switch (locType) {
            case kNearPackageStartLocation: {
                TESObjectREFR* user = a_context->user;
                Actor*         actor = user->GetFormType() == FormType::ActorCharacter ? static_cast<Actor*>(user) : nullptr;
                if (actor) {
                    actor->Function6a2150();
                }
                position = user->Function303b60();
                cell = user->Function303b30();
                world = user->Function303b00();
            } break;
            case kNearEditorLocation: {
                NiPoint3 angle(g_pointOrigin331c458);
                TESForm* form = nullptr;
                if (a_context->user->GetEditorLocation2(position, angle, form, nullptr) && form) {
                    if (form->GetFormType() == FormType::Cell) {
                        cell = static_cast<TESObjectCELL*>(form);
                    } else {
                        world = static_cast<TESWorldSpace*>(form);
                    }
                }
            } break;
            }
            if (cell || world) {
                atLocation = a_ref->IsNearPoint449a30(position, cell, world, static_cast<float>(GetRadius()));
            }
        } break;
        case kInCell: {
            TESObjectCELL* cell = static_cast<TESObjectCELL*>(Function4a35f0());
            if (cell) {
                atLocation = cell->IsInteriorCell() && a_ref->parentCell == cell;
            }
        } break;
        }
    }
    return atLocation;
}
