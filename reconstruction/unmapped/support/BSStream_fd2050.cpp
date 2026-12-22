// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd2050 BSStream::LoadStream
// CI hash: 0xfd2050 ?LoadStream@BSStream@@QEAA_NXZ
// Adapted bodies: none.
#include "BSStream_fd2050.h"

// Load the object list, then link and finish objects that lack a cached replacement.
bool BSStream::LoadStream()
{
    if (map) {
        if (!table->begin(this)) {
            return false;
        }

        loading = linking = finishing = 0;
        reset();
        if (!readObjects()) {
            return false;
        }
        prepare();

        const unsigned total = count;
        for (; loading < total; ++loading) {
            if (status == 2) {
                return false;
            }
            auto* object = objects[loading];
            object->table->load(object, this);
        }
        table->readRoots(this);

        for (; linking < total; ++linking) {
            if (status == 2) {
                return false;
            }
            auto* object = objects[linking];
            auto* named = BSStreamObject::asNamed(object);
// NOTE: The callback assumes the object is non-null even when the name check fails.
            if (!named || !find(named->key)) {
                object->table->link(object, this);
            }
        }

        for (; finishing < total; ++finishing) {
            if (status == 2) {
                return false;
            }
            auto* object = objects[finishing];
            auto* named = BSStreamObject::asNamed(object);
// NOTE: The callback assumes the object is non-null even when the name check fails.
            if (!named || !map || !map->contains(named->key)) {
                object->table->finish(object, this);
            }
        }
        finalize();
        release();
        return true;
    }
    return loadDefault();
}
