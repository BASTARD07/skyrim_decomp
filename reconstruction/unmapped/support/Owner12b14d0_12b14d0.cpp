// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5ae190 (unmapped/support/Owner5ae190_5ae190): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// 0x12b14d0 std::_Func_impl_no_alloc<Callable12b14d0, void, NetResult12b14d0, std::uint64_t>::_Delete_this
// CI hash: 0x12b14d0 ?_Delete_this@?$_Func_impl_no_alloc@UCallable12b14d0@@XW4NetResult12b14d0@@_K@std@@EEAAX_N@Z
// Adapted bodies: none
#include "Owner12b14d0_12b14d0.h"

// Explicit instantiation of the standard header's callback holder: its _Delete_this destroys the held callable and frees the block when asked to.
template class std::_Func_impl_no_alloc<Callable12b14d0, void, NetResult12b14d0, std::uint64_t>;