// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x5ae190 std::_Func_impl_no_alloc<Callable5ae190, void, NetResult5ae190, std::uint64_t>::_Delete_this
// CI hash: 0x5ae190 ?_Delete_this@?$_Func_impl_no_alloc@UCallable5ae190@@XW4NetResult5ae190@@_K@std@@EEAAX_N@Z
// Adapted bodies: none
#include "Owner5ae190_5ae190.h"

// Explicit instantiation of the standard header's callback holder: its _Delete_this destroys the held callable and frees the block when asked to.
template class std::_Func_impl_no_alloc<Callable5ae190, void, NetResult5ae190, std::uint64_t>;