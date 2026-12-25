// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc47d30 Functionc47d30
// Adapted bodies: none
// Functionc47d30, AllocVtbl_c47d30, Alloc_c47d30, Base_c47d30, Derived_c47d30, g_alloc_c47d30, Functionaa77d0: GUESS(low) STANDIN
#include "FreeFunction_c47d30.h"

#include <new>

// guess: frees the owned array buffer, releases four sub-handles, and resets the base vtable.
void Functionc47d30(Derived_c47d30* a_self)
{
	std::int32_t cap = a_self->capacityAndFlags44;
	a_self->size40 = 0;
	if (cap >= 0) {
		g_alloc_c47d30.vtable->freeBlock(&g_alloc_c47d30, a_self->data38, cap & 0x3FFFFFFF);
	}
	a_self->data38 = nullptr;
	a_self->capacityAndFlags44 = static_cast<std::int32_t>(0x80000000u);
	Functionaa77d0(&a_self->sub30);
	Functionaa77d0(&a_self->sub28);
	Functionaa77d0(&a_self->sub20);
	Functionaa77d0(&a_self->sub10);
	new (static_cast<Base_c47d30*>(a_self)) Base_c47d30;
}
