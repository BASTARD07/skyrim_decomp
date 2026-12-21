// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5ae190 (unmapped/support/Owner5ae190_5ae190): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// 0x133bca0 std::_Func_impl_no_alloc<Callable133bca0, void, NetResult133bca0, std::uint64_t>::_Delete_this
// CI hash: 0x133bca0 ?_Delete_this@?$_Func_impl_no_alloc@UCallable133bca0@@XW4NetResult133bca0@@_K@std@@EEAAX_N@Z
// Adapted bodies: none
#include "Owner133bca0_133bca0.h"

// Explicit instantiation of the standard header's callback holder: its _Delete_this destroys the held callable and frees the block when asked to.
template class std::_Func_impl_no_alloc<Callable133bca0, void, NetResult133bca0, std::uint64_t>;