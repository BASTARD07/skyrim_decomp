// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c070 Forwarder10c070::Forward10c070
// CI hash: 0x10c070 ?Forward10c070@Forwarder10c070@@QEAAXXZ
// 0x118bd0 Forwarder118bd0::Get128
// CI hash: 0x118bd0 ?Get128@Forwarder118bd0@@QEAAPEAUTarget118bd0@@XZ
// 0x12a600 Forwarder12a600::Forward12a600
// CI hash: 0x12a600 ?Forward12a600@Forwarder12a600@@QEAAXXZ
// 0x12a7c0 Forwarder12a7c0::Forward12a7c0
// CI hash: 0x12a7c0 ?Forward12a7c0@Forwarder12a7c0@@QEAAXXZ
// 0x24a0d0 Forwarder24a0d0::Get200
// CI hash: 0x24a0d0 ?Get200@Forwarder24a0d0@@QEAAPEAUTarget24a0d0@@XZ
// 0x261430 Forwarder261430::Forward261430
// CI hash: 0x261430 ?Forward261430@Forwarder261430@@QEAAHXZ
// 0x2624d0 Forwarder2624d0::Forward2624d0
// CI hash: 0x2624d0 ?Forward2624d0@Forwarder2624d0@@QEAAHXZ
// 0x2c86d0 Forwarder2c86d0::Forward2c86d0
// CI hash: 0x2c86d0 ?Forward2c86d0@Forwarder2c86d0@@QEAAXXZ
// 0x2ff020 Forwarder2ff020::Forward2ff020
// CI hash: 0x2ff020 ?Forward2ff020@Forwarder2ff020@@QEAAXXZ
// 0x302040 Forwarder302040::Forward302040
// CI hash: 0x302040 ?Forward302040@Forwarder302040@@QEAAXXZ
// 0x303000 Forwarder303000::Forward303000
// CI hash: 0x303000 ?Forward303000@Forwarder303000@@QEAAXXZ
// 0x38ea70 Forwarder38ea70::Forward38ea70
// CI hash: 0x38ea70 ?Forward38ea70@Forwarder38ea70@@QEAAXXZ
// 0x390ac0 Forwarder390ac0::Forward390ac0
// CI hash: 0x390ac0 ?Forward390ac0@Forwarder390ac0@@QEAAXXZ
// 0x47bf10 Forwarder47bf10::Forward47bf10
// CI hash: 0x47bf10 ?Forward47bf10@Forwarder47bf10@@QEAAXXZ
// 0x4a1340 Forwarder4a1340::Forward4a1340
// CI hash: 0x4a1340 ?Forward4a1340@Forwarder4a1340@@QEAAXXZ
// 0x4bc1b0 Forwarder4bc1b0::Forward4bc1b0
// CI hash: 0x4bc1b0 ?Forward4bc1b0@Forwarder4bc1b0@@QEAAXXZ
// 0x516720 Forwarder516720::Forward516720
// CI hash: 0x516720 ?Forward516720@Forwarder516720@@QEAAHXZ
// 0x609670 Forwarder609670::Forward609670
// CI hash: 0x609670 ?Forward609670@Forwarder609670@@QEAAXXZ
// 0x681d90 Forwarder681d90::Forward681d90
// CI hash: 0x681d90 ?Forward681d90@Forwarder681d90@@QEAAXXZ
// 0x694830 Forwarder694830::Forward694830
// CI hash: 0x694830 ?Forward694830@Forwarder694830@@QEAAXXZ
// Adapted bodies: none.
#include "Forwarder10c070.h"

// Passes the call to unk08 when it is present.
void Forwarder10c070::Forward10c070()
{
    if (unk08) {
        unk08->Function10bd30();
    }
}

// The part at offset 128.
Target118bd0* Forwarder118bd0::Get128()
{
    return &unk128;
}

// Passes the call to unk08 when it is present.
void Forwarder12a600::Forward12a600()
{
    if (unk08) {
        unk08->Function10bd30();
    }
}

// Passes the call to unk08 when it is present.
void Forwarder12a7c0::Forward12a7c0()
{
    if (unk08) {
        unk08->Function10bd30();
    }
}

// The part at offset 200.
Target24a0d0* Forwarder24a0d0::Get200()
{
    return &unk200;
}

// Asks unkB0, or returns 0 when it is missing.
std::int32_t Forwarder261430::Forward261430()
{
    return unkB0 ? unkB0->Function31e710() : 0;
}

// Asks unkA8, or returns 0 when it is missing.
std::int32_t Forwarder2624d0::Forward2624d0()
{
    return unkA8 ? unkA8->Function31e710() : 0;
}

// Passes the call to unk48.
void Forwarder2c86d0::Forward2c86d0()
{
    unk48.Function16e590();
}

// Passes the call to unk70.
void Forwarder2ff020::Forward2ff020()
{
    unk70.Function159ec0();
}

// Passes the call to unk70.
void Forwarder302040::Forward302040()
{
    unk70.Function166e70();
}

// Passes the call to unk70.
void Forwarder303000::Forward303000()
{
    unk70.Function1657c0();
}

// Passes the call to unk08.
void Forwarder38ea70::Forward38ea70()
{
    unk08.Function20d150();
}

// Passes the call to unk70.
void Forwarder390ac0::Forward390ac0()
{
    unk70.Function390ad0();
}

// Passes the call to unk10.
void Forwarder47bf10::Forward47bf10()
{
    unk10->Function7bc510();
}

// Passes the call to unk08.
void Forwarder4a1340::Forward4a1340()
{
    unk08.Function4a23c0();
}

// Passes the call to unk28.
void Forwarder4bc1b0::Forward4bc1b0()
{
    unk28.Function11dfdd0();
}

// Asks unk10, or returns 0 when it is missing.
std::int32_t Forwarder516720::Forward516720()
{
    return unk10 ? unk10->Function518bb0() : 0;
}

// Passes the call to unk20.
void Forwarder609670::Forward609670()
{
    unk20->Function60b770();
}

// Passes the call to unkF8 when it is present.
void Forwarder681d90::Forward681d90()
{
    if (unkF8) {
        unkF8->Function6ea070();
    }
}

// Passes the call to unkF8 when it is present.
void Forwarder694830::Forward694830()
{
    if (unkF8) {
        unkF8->Function6f71b0();
    }
}
