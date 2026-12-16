// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x150b830 (bsshader/ImageSpaceEffect_150b830): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code.
// Adapted bodies: none
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// Function0ce0c10, a_index: GUESS(low); provisional names and shapes
// 0x14af250 Owner14af250::Function14af250
// CI hash: 0x14af250 ?Function14af250@Owner14af250@@QEAAXI@Z
// count: GUESS(low) STANDIN
#include "Owner14af250.h"

// guess: same compiled code as matched 0x150b830 apart from constants, offsets and relocated fields; its role here is not established.
void Owner14af250::Function14af250(std::uint32_t a_index)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(reinterpret_cast<ImageSpaceEffect*>(this));
    array.Function0ce0c10(&functor, count, a_index, 4);
}
