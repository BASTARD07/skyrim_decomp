// Source exposure: mixed (the pinned image listing; the run-time type information of the image).
// Code origin: original reconstruction from the pinned image listing; no Havok SDK source was used.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb5b5e0 hkpWorld::~hkpWorld
// CI hash: 0xb5b5e0 ??1hkpWorld@@UEAA@XZ
// hkpWorld, hkpWorld::~hkpWorld: OBSERVED; declared in bshavok/hkpWorld_b5b5e0.h
// phantom, count, i: GUESS(low)
// Adapted bodies: none.
#include "hkpWorld_b5b5e0.h"

// Deletes the objects the world owns and gives up its references, takes the two entities and every phantom out, then lets the members be destroyed.
hkpWorld::~hkpWorld()
{
    delete unkC0;
    unk70->RemoveReference();
    unk70 = nullptr;
    if (unk128) {
        delete unk128;
        unk128 = nullptr;
    }
    if (unk140) {
        delete unk140;
        unk140 = nullptr;
    }
    if (unk138) {
        delete unk138;
        unk138 = nullptr;
    }
    if (unk78.object) {
        unk78.object->RemoveReference();
    }
    unk78.object = nullptr;
    RemovePhantomsb5be80();
    RemoveEntity_b54d10(unk38);
    unk38 = nullptr;
    Functionb61f30(unk30);
    delete unk30;
    unk30 = nullptr;
    const std::int32_t count = unk278._size;
    for (std::int32_t i = 0; i < count; ++i) {
        Phantomb5b5e0* const phantom = unk278._data[i];
        phantom->Slot04(this);
        phantom->unk10 = nullptr;
        phantom->RemoveReference();
    }
    Functionb6c290();
    unk88->RemoveReference();
    unk88 = nullptr;
    unkD8->RemoveReference();
    unkD8 = nullptr;
    delete unkA0;
    if (unk290) {
        unk290->RemoveReference();
    }
    delete unkA8;
    delete unkB0;
    delete unkB8;
    unkD0->RemoveReference();
    unkE0->RemoveReference();
    if (unkC8->unk90) {
        delete unkC8->unk90;
    }
    delete unkC8;
    unk10->RemoveReference();
    delete unkE8;
    if (unk90) {
        unk90->RemoveReference();
    }
    if (unk288) {
        delete unk288;
    }
}
