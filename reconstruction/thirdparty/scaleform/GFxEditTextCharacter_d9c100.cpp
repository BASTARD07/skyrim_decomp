// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing.
// 0xd9c100 GFxEditTextCharacter::Functiond9c100
// CI hash: 0xd9c100 ?Functiond9c100@GFxEditTextCharacter@@QEAAXXZ
// Adapted bodies: none
#include "GFxEditTextCharacter_d9c100.h"

// Sets flag 0x2000 in this object's 16-bit flag word, then sets flag 0x400 on the
// object returned by the virtual query in slot 0x15 when that object is non-null.
// Owner kept as the file's class: the listing gives no evidence of another owner.
void GFxEditTextCharacter::Functiond9c100()
{
    flags160 |= 0x2000;
    GFxMovieRoot* target = GetMovieRoot();
    if (target) {
        target->flags |= 0x400;
    }
}
