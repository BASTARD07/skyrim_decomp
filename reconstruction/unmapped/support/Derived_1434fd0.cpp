// Source exposure: mixed (this project's unit for 0x1434a00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1434fd0 Derived_1434fd0::Derived_1434fd0
// CI hash: 0x1434fd0 ??0Derived_1434fd0@@QEAA@V?$shared_ptr@UArg_1434fd0@@@std@@PEBDPEAX@Z
#include "Derived_1434fd0.h"

// guess: asks for a login without a name; the request holds the account and the language.
Derived_1434fd0::Derived_1434fd0(std::shared_ptr<Arg_1434fd0> arg, const char* a_accountId, void* arg2)
    : Base_1434fd0("/login/anonymous", 0u, arg2, 0x10u)
{
    InitFromA_1434fd0(this, GetA_1434fd0(arg.get()));
    LockSub_1434fd0(&sub21FB8);
    Append_1434fd0(&sub21FB8, "account_id", a_accountId);
    Append_1434fd0(&sub21FB8, "language", FormatCode_1434fd0(GetCode_1434fd0(arg.get())));
    UnlockSub_1434fd0(&sub21FB8);
}
