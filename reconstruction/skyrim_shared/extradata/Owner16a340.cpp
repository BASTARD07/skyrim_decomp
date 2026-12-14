// Source exposure: binary-analysis.
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x16a340 Owner16a340::Function16a340
// CI hash: 0x16a340 ?Function16a340@Owner16a340@@QEAAPEAXXZ
#include "Owner16a340.h"

// Guess: Retrieve the pointer carried by the selected extra-data kind.
void* Owner16a340::Function16a340()
{
    auto* data = static_cast<Object16a340*>(GetByType(14));
    if (data) { return data->value; }
    return nullptr;
}
