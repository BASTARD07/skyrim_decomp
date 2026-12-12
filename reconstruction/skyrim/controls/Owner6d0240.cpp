// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7b1260 (skyrim/controls/PlayerControls_7b1260): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x6d0240 Owner6d0240::Function6d0240
// CI hash: 0x6d0240 ?Function6d0240@Owner6d0240@@QEAAPEAXXZ
#include "Owner6d0240.h"

// Owner kept as Owner6d0240: the listing and the PDB facts given give no other owner evidence.
// Passes this, through a local slot, to a helper that takes the address of that slot;
// the helper's result is returned unchanged.
void* Owner6d0240::Function6d0240()
{
    Owner6d0240* self = this;
    return Function7b4500(Function7b4740(), &self);
}
