// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources f3_decomp and f4_decomp, only named by the origin check; through bscore/BSTSmartPointer_739a40.h, bscore/BSFixedString.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSReadWriteLock.h, bscore/BSTArray_ce0a20.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/refs/BSHandleRefObject.h and skyrim_shared/refs/BSPointerHandleLookup.h, the sources named there).
// Code origin: the bodies are written from the pinned image listing, except TESObjectREFR::CreateRefHandle, which follows CommonLibSSE-NG; the class declarations follow CommonLibSSE-NG where the lines below say so; the other names are placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; TESDataHandler_1c1050.h has TESObjectREFR::CreateRefHandle after CommonLibSSE-NG.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c1050 TESDataHandler::ConstructObject
// CI hash: 0x1c1050 ?ConstructObject@TESDataHandler@@QEAA_NPEAVTESFile@@_NPEAVTESForm@@1@Z
// added, buffer, cast, cell, cellContext, chunk, context, created, dynamic_cast, form, id, ids, land, landContext, loadFlag, mapContext, mesh, name: GUESS(low)
// navContext, newReference, object, objectContext, oldCell, other, owner, parent, policy, reattach, ref, refContext, settingContext, target, topic: GUESS(low)
// topicContext, type, typeID, vm, world, worldContext, size: GUESS(low)

#include "TESDataHandler_1c1050.h"

// Reads the record at which a file stands into the form it belongs to. A form that exists already is first let go
// by its cell and its scripts; for a record without a form a new one is made and put where forms of its kind are
// kept. Returns false for a record that cannot be used.
bool TESDataHandler::ConstructObject(TESFile* a_file, bool a_checkExisting, TESForm* a_form, bool a_force)
{
    AutoMemContext context(kFormLoadContext);
    AutoLoadingForm loadFlag;
    bool newReference = true;
    TESForm* form = a_form;

    const std::uint32_t type = a_file->GetFormType();
    if (loadState == kNothingRead && type == kFormGameSetting) {
        loadState = kReadingSettings;
    } else if (loadState == kReadingSettings && type != kFormGameSetting) {
        loadState = kReadingForms;
    }

    if (!a_checkExisting || IsDefaultForm(a_file->formID)) {
        if (!form) {
            form = LookupByID(a_file->formID);
        }
        if (form) {
            if (form->formType != type) {
                // a form keeps its type; only armor and armature may stand for each other
                if ((type != kFormArmor && type != kFormArmature) || (form->formType != kFormArmor && form->formType != kFormArmature)) {
                    return false;
                }
            }
        }
    }

    // a parent form that is only read in part stays as it is; the records that follow belong to it
    if ((!a_file->IsESM() || a_file->unk448 || a_file->unk440) && form && form->IsParentForm() &&
        ((g_flag_tls_0x5D9 && form->formType != kFormCell && form->formType != kFormWorldSpace) || (a_file->flags & kPartialRecord))) {
        switch (form->formType) {
        case kFormCell:
            g_cell21a3670 = static_cast<TESObjectCELL*>(form);
            break;
        case kFormWorldSpace:
            g_worldSpace21a3678 = static_cast<TESWorldSpace*>(form);
            break;
        case kFormDialogue:
            g_topic31e0a00 = static_cast<TESTopic*>(form);
            break;
        }
        form->LoadPartial(a_file);
        form->SetFile(a_file);
        if (!g_flag_tls_0x5D9) {
            form->SetInitialized(false);
        }
        if (a_file->IsActive()) {
            form->SetAltered(true);
        }
        return true;
    }
    if (form) {
        // unless the record deletes the form, the form is emptied before it is read again
        if (!(a_file->flags & kDeletedRecord)) {
            switch (form->formType) {
            case kFormReference:
            case kFormActorCharacter:
            case kFormProjectileMissile:
            case kFormProjectileArrow:
            case kFormProjectileGrenade:
            case kFormProjectileBeam:
            case kFormProjectileFlame:
            case kFormProjectileCone:
            case kFormProjectileBarrier:
            case kFormPlacedHazard:
                {
                    NiPointer<TESObjectREFR> ref(static_cast<TESObjectREFR*>(form));
                    TESObjectCELL* parent = ref->GetSaveParentCell();
                    if (parent && parent != g_cell21a3670) {
                        parent->DetachReference(ref.get());
                    }
                }
                break;
            case kFormQuest:
                // a quest that is running is shut down first
                if (static_cast<TESQuest*>(form)->alreadyRun && static_cast<TESQuest*>(form)->QRunning()) {
                    g_player3230778->Function74aeb0(form);
                    static_cast<TESQuest*>(form)->ShutDown();
                }
                break;
            }
            // guess: the scripts that are bound to the form are taken off
            BSTSmartPointer<IVirtualMachine> vm;
            vm = g_skyrimVM21a36e0->impl;
            IObjectHandlePolicy* const policy = vm->GetObjectHandlePolicy1();
            const std::uint32_t typeID = form->formType;
            const std::uint64_t handle = policy->GetHandleForObject(typeID, form);
            vm->GetObjectBindPolicy1()->Function1489930(handle);
            Function1e36e0(form);
            form->ClearData();
            Function1e35d0(form);
            form->InitializeData();
        }
    } else if (a_file->flags & kPartialRecord) {
        return false;
    }

    switch (type) {
    case kFormPluginInfo:
        do {
            const std::uint32_t chunk = a_file->GetCurrentSubRecordType();
            if (!chunk) {
                break;
            }
            // a list of form numbers; each of them is noted as owned by this file
            if (chunk == kOwnedFormsChunk) {
                const std::uint32_t size = a_file->chunkSize;
                const std::uint32_t count = size >> 2;
                AutoScrapBuffer buffer(count * sizeof(std::uint32_t), kScratchAlignment);
                std::uint32_t* ids = static_cast<std::uint32_t*>(buffer.QPtr());
                a_file->ReadData(ids, size);
                for (std::uint32_t i = 0; i < count; ++i) {
                    std::uint32_t id = ids[i];
                    if (a_file->bigEndian) {
                        ByteOrder::Swap(id);
                    }
                    TESFile* owner = a_file->GetEntry((id >> 24) + 1);
                    if (!owner) {
                        owner = a_file;
                    }
                    owner->FixFormIdForThisFile(&id);
                    TESFile::SetTempIDOwnedByFile(id, a_file);
                }
                break;
            }
        } while (a_file->SeekNextSubrecord());
        // falls through: nothing else to load
    case kFormDialogueView:
        return true;
    case kFormDefaultObject:
        // one object holds everything that records of this type say
        GetSingleton1c8530()->Function1b67a0(a_file);
        return true;
    case kFormCell:
        {
            AutoMemContext cellContext(kWorldContext);
            TESObjectCELL* cell = static_cast<TESObjectCELL*>(form);
            bool created = false;
            if (!cell) {
                cell = new TESObjectCELL;
                created = true;
            }
            cell->Function1b67a0(a_file);
            if (clearingData) {
                cell->SetAltered(true);
            }
            cell->SetPersistentFlag(true);
            if (created) {
                // A new interior goes to the list of interiors, a new exterior into its world. If the world has a cell
                // at that place already, that one is used and the new one goes.
                if (cell->cellFlags & kInteriorCell) {
                    interiorCells.SetAtGrow(interiorCells.length, cell);
                } else {
                    if (!g_worldSpace21a3678) {
                        g_worldSpace21a3678 = *worldSpaces.Begin();
                    }
                    if (!g_worldSpace21a3678->AddCell(cell)) {
                        TESObjectCELL* other = g_worldSpace21a3678->GetCellAt(cell->GetCellX(), cell->GetCellY());
                        delete cell;
                        cell = other;
                    }
                }
            }
            g_cell21a3670 = cell;
        }
        return true;
    case kFormReference:
    case kFormActorCharacter:
    case kFormProjectileMissile:
    case kFormProjectileArrow:
    case kFormProjectileGrenade:
    case kFormProjectileBeam:
    case kFormProjectileFlame:
    case kFormProjectileCone:
    case kFormProjectileBarrier:
    case kFormPlacedHazard:
        // a reference belongs to the cell that was read before it
        if (!g_cell21a3670 && !a_force) {
            return false;
        }
        {
            AutoMemContext refContext(kReferenceContext);
            NiPointer<TESObjectREFR> ref;
            if (form) {
                ref = static_cast<TESObjectREFR*>(form);
                TESObjectCELL* current = ref->GetSaveParentCell();
                if (current && current == g_cell21a3670) {
                    newReference = false;
                }
            } else {
                ObjectRefHandle handle = CreateReference(static_cast<std::uint8_t>(type), true);
                HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(handle, ref);
            }
            if (FailsToRead(ref.get(), a_file)) {
                // guess: makes the entry in the table of handles, which the reference must have before it goes into the cell; the handle itself is not needed here
                if (ref->GetHandle().handle == 0) {
                    ref->CreateRefHandle();
                }
                if (!ref->objectReference) {
                    ref->formType = static_cast<std::uint8_t>(type);
                }
                // NOTE: original asks the current cell without a check, though a forced call may have none (read from the program)
                if (g_cell21a3670->IsPersistentCell()) {
                    ref->extraList.Function161ed0(g_cell21a3670);
                } else {
                    ref->SetParentCell(g_cell21a3670);
                }
                // a reference that could not be read is noted once in the list of bad ones
                if (!badForms.Find(ref.get())) {
                    ReferenceListItem* added = static_cast<ReferenceListItem*>(MemoryManager::Instance().Allocate(sizeof(ReferenceListItem), 0, false));
                    added->item = ref.get();
                    added->prev = nullptr;
                    added->next = badForms.head;
                    if (badForms.head) {
                        badForms.head->prev = added;
                    } else {
                        badForms.tail = added;
                    }
                    badForms.head = added;
                    ++badForms.count;
                }
                newReference = false;
                if (Actor* cast = dynamic_cast<Actor*>(ref.get())) {
                    ProcessLists::GetSingleton()->RemoveReference(cast->GetHandle(), kRemovalProcessType);
                }
            }
            if (HasBaseObject(ref.get())) {
                bool reattach = newReference;
                if (IsReloading()) {
                    reattach = false;
                }
                if (g_flag_tls_0x5DC) {
                    ref->SetRefPersists(true);
                    if (!(g_cell21a3670 && (g_cell21a3670->cellFlags & kInteriorCell))) {
                        if (g_worldSpace21a3678) {
                            g_cell21a3670 = g_worldSpace21a3678->GetPersistentCell();
                        }
                    }
                }
                if (reattach) {
                    if (g_cell21a3670) {
                        if (g_cell21a3670 != ref->parentCell) {
                            g_cell21a3670->AttachReference(ref.get(), false);
                        }
                        if (g_cell21a3670->IsPersistentCell()) {
                            if (TESObjectCELL* oldCell = ref->parentCell) {
                                TESWorldSpace* world = (g_cell21a3670->cellFlags & kInteriorCell) ? nullptr : g_cell21a3670->worldSpace;
                                TESObjectCELL* target = world->GetCellByPosition(ref->location);
                                if (oldCell != target) {
                                    if (target) {
                                        target->AttachReference(ref.get(), false);
                                    } else if (!ref->GetFullLODRef()) {
                                        oldCell->DetachReference(ref.get());
                                    }
                                }
                            }
                        } else if (!a_file->IsESM() && !ref->IsPersistent()) {
                            ref->SetRefPersists(true);
                            ref->Function1e6b60(kRefFlag40, true);
                            ref->Function1e6b60(kRefFlag2, true);
                        }
                    }
                    // the base object counts the references that use it
                    if (!ref->IsDeleted()) {
                        ref->objectReference->IncRef();
                    }
                } else if (ref->IsDeleted()) {
                    ref->objectReference->DecRef();
                }
            }
        }
        break;
    case kFormLand:
        if (g_cell21a3670) {
            AutoMemContext landContext(kLandContext);
            TESObjectLAND* land = g_cell21a3670->GetLand();
            if (!land) {
                land = new TESObjectLAND;
                land->SetCell(g_cell21a3670);
                g_cell21a3670->SetLand(land);
            }
            land->Function1b67a0(a_file);
            return true;
        } else {
            // NOTE: original reports success here too, though there is no cell to put the ground in and the record stays unread (read from the program)
            return true;
        }
    case kFormGameSetting:
        {
            AutoMemContext settingContext(kSettingContext);
            // the name of the setting
            if (a_file->GetCurrentSubRecordType() == kEditorIDChunk) {
                char* name = static_cast<char*>(_alloca(a_file->chunkSize));
                a_file->ReadName(name);
                GameSettingCollection::GetSingleton()->LoadSetting(a_file, name);
            }
            break;
        }
    case kFormWorldSpace:
        {
            AutoMemContext worldContext(kWorldContext);
            if (!form) {
                TESWorldSpace* world = new TESWorldSpace;
                world->Function1b67a0(a_file);
                worldSpaces.Add(world);
                g_worldSpace21a3678 = world;
            } else {
                form->Function1b67a0(a_file);
                g_worldSpace21a3678 = static_cast<TESWorldSpace*>(form);
            }
            break;
        }
    case kFormDialogue:
        {
            AutoMemContext topicContext(kTopicContext);
            if (!form) {
                TESTopic* topic = new TESTopic(kTopicDialogueType);
                topic->Function1b67a0(a_file);
                // a new topic goes to the front of the list
                InsertBefore(topics, topics.Begin(), topic);
            } else {
                form->Function1b67a0(a_file);
            }
            break;
        }
    case kFormInfo:
        {
            AutoMemContext objectContext(kTopicInfoContext);
            if (!form) {
                form = new TESTopicInfo;
            }
            g_topicInfo21a3680 = static_cast<TESTopicInfo*>(form);
            return form->Function1b67a0(a_file);
        }
    case kFormIdle:
    case kFormCameraPath:
        if (!form) {
            CreateFormOfType(type)->Function1b67a0(a_file);
        } else {
            form->Function1b67a0(a_file);
        }
        return true;
    case kFormNavMesh:
        {
            AutoMemContext navContext(kNavMeshContext);
            // a record with bit 31 of its header flags set is left out; what the bit stands for is not known
            if (a_file->flags >= 0) {
                if (!form) {
                    BSTSmartPointer<NavMesh> mesh(new NavMesh);
                    if (mesh->Function1b67a0(a_file)) {
                        if (mesh->GetParentCell()) {
                            if (!mesh->GetParentCell()->GetNavMeshes()) {
                                mesh->GetParentCell()->ReplaceNavMeshArray(new NavMeshArray);
                            }
                            mesh->GetParentCell()->GetNavMeshes()->Add(mesh);
                        }
                    }
                } else {
                    form->Function1b67a0(a_file);
                }
            }
        }
        return true;
    case kFormNavigation:
        {
            AutoMemContext mapContext(kNavigationContext);
            if (!form) {
                // without a form the record goes to the one map that the game holds
                GetInfoMap(g_obj32303b8)->Function1b67a0(a_file);
            } else {
                form->Function1b67a0(a_file);
            }
        }
        return true;
    case kFormActorValueInfo:
        // NOTE: original takes it that the form exists (read from the program)
        form->Function1b67a0(a_file);
        return true;
    default:
        {
            // every other type: a new form is handed to the list of its kind
            TESForm* object = form ? form : CreateFormOfType(type);
            if (!object) {
                return false;
            }
            object->Function1b67a0(a_file);
            if (!form) {
                AddFormToDataHandler(object);
            }
            break;
        }
    }
    return true;
}
