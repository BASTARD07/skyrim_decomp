// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c1050 TESDataHandler::ConstructObject
// added, buffer, cast, cell, cellContext, chunk, context, created, dynamic_cast, form, id, ids, land, landContext, loadFlag, mapContext, mesh, name: GUESS(low)
// navContext, newReference, object, objectContext, oldCell, other, owner, parent, policy, reattach, ref, refContext, settingContext, target, topic: GUESS(low)
// topicContext, type, typeID, vm, world, worldContext: GUESS(low)
// Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ByteOrder: GUESS(low) STANDIN
// get, GetSmartPointer, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager17ebe0: STANDIN GUESS(low)
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Swap: GUESS(low)

#include "TESDataHandler_1c1050.h"

// Reads the record at which a file stands into the form it belongs to. A form that exists already is first let go
// by its cell and its scripts; for a record without a form a new one is made and put where forms of its kind are
// kept. Returns false for a record that cannot be used.
bool TESDataHandler::ConstructObject(TESFile* a_file, bool a_checkExisting, TESForm* a_form, bool a_force)
{
    AutoMemContext context(0x65);
    AutoLoadingForm loadFlag;
    bool newReference = true;
    TESForm* form = a_form;

    const std::uint32_t type = a_file->GetFormType();
    // 1 while the game settings are read, 2 from the first other record on
    if (!loadState && type == 3) {
        loadState = 1;
    } else if (loadState == 1 && type != 3) {
        loadState = 2;
    }

    if (!a_checkExisting || IsDefaultForm(a_file->formID)) {
        if (!form) {
            form = LookupByID(a_file->formID);
        }
        if (form) {
            if (form->formType != type) {
                // a form keeps its type; only 0x1A (Armor) and 0x66 (Armature) may stand for each other
                if ((type != 0x1A && type != 0x66) || (form->formType != 0x1A && form->formType != 0x66)) {
                    return false;
                }
            }
        }
    }

    // a parent form that is only read in part stays as it is; the records that follow belong to it
    if ((!a_file->IsESM() || a_file->unk448 || a_file->unk440) && form && form->IsParentForm() &&
        ((g_flag_tls_0x5D9 && form->formType != 0x3C && form->formType != 0x47) || (a_file->flags & 0x4000))) {
        {
            switch (form->formType) {
            case 0x3C:  // Cell
                g_cell21a3670 = static_cast<TESObjectCELL*>(form);
                break;
            case 0x47:  // WorldSpace
                g_worldSpace21a3678 = static_cast<TESWorldSpace*>(form);
                break;
            case 0x4B:  // Dialogue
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
    }
    {
        if (form) {
            // 0x20: the record deletes the form. Otherwise the form is emptied before it is read again.
            if (!(a_file->flags & 0x20)) {
                switch (form->formType) {
                case 0x3D:  // Reference
                case 0x3E:  // ActorCharacter
                case 0x3F:  // ProjectileMissile
                case 0x40:  // ProjectileArrow
                case 0x41:  // ProjectileGrenade
                case 0x42:  // ProjectileBeam
                case 0x43:  // ProjectileFlame
                case 0x44:  // ProjectileCone
                case 0x45:  // ProjectileBarrier
                case 0x46:  // PlacedHazard
                    {
                        NiPointer<TESObjectREFR> ref(static_cast<TESObjectREFR*>(form));
                        TESObjectCELL* parent = ref->GetSaveParentCell();
                        if (parent && parent != g_cell21a3670) {
                            parent->DetachReference(ref.get());
                        }
                    }
                    break;
                case 0x4D:  // Quest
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
        } else if (a_file->flags & 0x4000) {
            return false;
        }
    }

    switch (type) {
    case 1:  // PluginInfo
        do {
            const std::uint32_t chunk = a_file->GetCurrentSubRecordType();
            if (!chunk) {
                break;
            }
            // ONAM: a list of form numbers; each of them is noted as owned by this file
            if (chunk == 'MANO') {
                const std::uint32_t size = a_file->chunkSize;
                const std::uint32_t count = size >> 2;
                AutoScrapBuffer buffer(count * sizeof(std::uint32_t), 8);
                std::uint32_t* ids = static_cast<std::uint32_t*>(buffer.ptr);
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
    case 0x75:  // DialogueView
        return true;
    case 0x6B:  // DefaultObject
        // one object holds everything that records of this type say
        GetSingleton1c8530()->Function1b67a0(a_file);
        return true;
    case 0x3C:  // Cell
        {
            AutoMemContext cellContext(0x6A);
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
                if (cell->cellFlags & 1) {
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
    case 0x3D:  // Reference
    case 0x3E:  // ActorCharacter
    case 0x3F:  // ProjectileMissile
    case 0x40:  // ProjectileArrow
    case 0x41:  // ProjectileGrenade
    case 0x42:  // ProjectileBeam
    case 0x43:  // ProjectileFlame
    case 0x44:  // ProjectileCone
    case 0x45:  // ProjectileBarrier
    case 0x46:  // PlacedHazard
        // a reference belongs to the cell that was read before it
        if (!g_cell21a3670 && !a_force) {
            return false;
        }
        {
            AutoMemContext refContext(0x67);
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
            {
                if (ref && !ref->Function1b67a0(a_file)) {
                    // NOTE: original asks for a handle a second time when the first answer is empty, and does not use it
                    if (!HandleManager17e640<TESObjectREFR>::GetHandle(ref.get()).handle) {
                        HandleManager17e640<TESObjectREFR>::GetHandle(ref.get());
                    }
                    if (!ref->objectReference) {
                        ref->formType = static_cast<std::uint8_t>(type);
                    }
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
                        ProcessLists::GetSingleton()->RemoveReference(cast->GetHandle(), 3);
                    }
                }
                if (ref && ref->objectReference) {
                    bool reattach = newReference;
                    if (IsReloading()) {
                        reattach = false;
                    }
                    if (g_flag_tls_0x5DC) {
                        ref->SetRefPersists(true);
                        if (!(g_cell21a3670 && (g_cell21a3670->cellFlags & 1))) {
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
                                    TESWorldSpace* world = (g_cell21a3670->cellFlags & 1) ? nullptr : g_cell21a3670->worldSpace;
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
                                ref->Function1e6b60(0x40, true);
                                ref->Function1e6b60(2, true);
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
        }
        break;
    case 0x48:  // Land
        // NOTE: original returns true with and without a cell, from two places
        if (g_cell21a3670) {
            AutoMemContext landContext(0x6C);
            TESObjectLAND* land = g_cell21a3670->GetLand();
            if (!land) {
                land = new TESObjectLAND;
                land->SetCell(g_cell21a3670);
                g_cell21a3670->SetLand(land);
            }
            land->Function1b67a0(a_file);
            return true;
        }
        return true;
    case 3:  // GameSetting
        {
            AutoMemContext settingContext(0x66);
            // EDID: the name of the setting
            if (a_file->GetCurrentSubRecordType() == 'DIDE') {
                char* name = static_cast<char*>(_alloca(a_file->chunkSize));
                a_file->ReadName(name);
                GameSettingCollection::GetSingleton()->LoadSetting(a_file, name);
            }
            break;
        }
    case 0x47:  // WorldSpace
        {
            AutoMemContext worldContext(0x6A);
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
    case 0x4B:  // Dialogue
        {
            AutoMemContext topicContext(0x75);
            if (!form) {
                TESTopic* topic = new TESTopic(0);
                topic->Function1b67a0(a_file);
                // a new topic goes to the front of the list
                InsertBefore(topics, topics.Begin(), topic);
            } else {
                form->Function1b67a0(a_file);
            }
            break;
        }
    case 0x4C:  // Info
        {
            AutoMemContext objectContext(0x68);
            if (!form) {
                form = new TESTopicInfo;
            }
            g_topicInfo21a3680 = static_cast<TESTopicInfo*>(form);
            return form->Function1b67a0(a_file);
        }
    case 0x4E:  // Idle
    case 0x61:  // CameraPath
        if (!form) {
            CreateFormOfType(type)->Function1b67a0(a_file);
        } else {
            form->Function1b67a0(a_file);
        }
        return true;
    case 0x49:  // NavMesh
        {
            AutoMemContext navContext(0x4C);
            // a record with the highest flag is left out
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
    case 0x3B:  // Navigation
        {
            AutoMemContext mapContext(0x4D);
            if (!form) {
                // without a form the record goes to the one map that the game holds
                GetInfoMap(g_obj32303b8)->Function1b67a0(a_file);
            } else {
                form->Function1b67a0(a_file);
            }
        }
        return true;
    case 0x5F:  // ActorValueInfo
        // NOTE: original does not ask whether the form exists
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
