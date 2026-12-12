// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x4221a0 (skyrim_shared/actors/ActorValueOwner_4221a0): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x4221c0 Owner4221c0::Function4221c0
// CI hash: 0x4221c0 ?Function4221c0@Owner4221c0@@QEAAMM@Z
#include "Owner4221c0.h"

// Scales the value by g_scale and adds g_offset. The owner is not evident from the
// listing; the file's class is kept and the method does not use this.
float Owner4221c0::Function4221c0(float a_value)
{
    return g_scale * a_value + g_offset;
}
