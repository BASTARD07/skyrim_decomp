// Source exposure: mixed (pinned image listing and project headers with community declarations, sibling symbol map, sibling sources).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb); through AutoMemContext.h
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through AutoMemContext.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (through AutoMemContext.h)
// MemoryManager, Allocate, BSTArray, BSTSmartPointer, BSTArrayBase::size, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through MemoryManager.h and BSScrapArray.h
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); through BSScrapArray.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (included append helper)
// Type2fa190, Body2fa190: GUESS(low); stand-in names from Unlock2fa190.h
// IsKindOfType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through Unlock2fa190.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1382 (included type check)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSFixedString.h
// Copy: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through BSFixedString.h
// bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; slot and creation flag from bhkAngularDashpotAction_10bc980.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x109e250 Obj109e250::Function109e250
// Adapted bodies: none in this unit. Shared type checks, memory contexts and array appends are credited above.
// CI hash: 0x109e250 ?Function109e250@Obj109e250@@QEAAHAEAUNode109e250@@@Z
#include "Obj109e250.h"

// Keep only objects whose type chain includes the requested type.
template <class T>
static inline T* Checked109e250(T* object, const Type2fa190& type)
{
    if (!object) {
        return nullptr;
    }
    bool matches = object->IsKindOfType(&type);
    return matches ? object : nullptr;
}

// Collect body properties and keep each constraint beside its type.
int Obj109e250::Function109e250(Node109e250& node)
{
    auto* typed = static_cast<Collision109e250*>(Checked109e250(node.collision, collisionType109e250));
    if (typed) {
        auto* body = typed->Function2fa190();
        if (body) {
            bool bodyCreated;
            auto* properties = static_cast<Properties109e250*>(body->Unk_2F(bodyCreated));
            HandleView109e250* handles = body->instance;
            auto* handle = handles ? handles->handle : nullptr;
            auto* shape = handle ? handle->shape : nullptr;
            auto* checked = Checked109e250(shape, shapeType109e250);
            // The collector assumes that this body has the expected shape.
            auto* shapeData = checked->data;
            auto* record = new Record109e250;
            record->name.Copy(node.name);
            record->first = properties->First();
            record->third = properties->Third();
            record->second = properties->Second();
            record->radius = shapeData->Radius();
            record->flags = shape->flags;
            for (unsigned i = 0; i < body->constraints.size(); ++i) {
                auto* item = body->constraints[i];
                auto* constraint = Checked109e250(item, constraintType109e250);
                if (constraint) {
                    bool created;
                    auto* view = static_cast<ConstraintView109e250*>(constraint->Unk_2F(created));
                    auto* entry = static_cast<Constraint109e250*>(view);
                    {
                        AutoMemContext context(54);
                        record->constraints.Add(entry);
                    }
                    unsigned kind = entry->data->Kind();
                    {
                        AutoMemContext context(54);
                        record->types.Add(kind);
                    }
                }
            }
            records->Add(record);
            changed = true;
        }
    }
    return 0;
}
