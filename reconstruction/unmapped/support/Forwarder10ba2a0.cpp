// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10ba2a0 Forwarder10ba2a0::Forward10ba2a0
// CI hash: 0x10ba2a0 ?Forward10ba2a0@Forwarder10ba2a0@@QEAAXXZ
// 0x10f1b60 Forwarder10f1b60::Forward10f1b60
// CI hash: 0x10f1b60 ?Forward10f1b60@Forwarder10f1b60@@QEAAXXZ
// 0x10f4130 Forwarder10f4130::Forward10f4130
// CI hash: 0x10f4130 ?Forward10f4130@Forwarder10f4130@@QEAAXXZ
// 0x1135de0 Forwarder1135de0::Forward1135de0
// CI hash: 0x1135de0 ?Forward1135de0@Forwarder1135de0@@QEAAXXZ
// 0x1135df0 Forwarder1135de0::Forward1135df0
// CI hash: 0x1135df0 ?Forward1135df0@Forwarder1135de0@@QEAAXXZ
// 0x1135e00 Forwarder1135de0::Forward1135e00
// CI hash: 0x1135e00 ?Forward1135e00@Forwarder1135de0@@QEAAXXZ
// 0x1135e10 Forwarder1135de0::Forward1135e10
// CI hash: 0x1135e10 ?Forward1135e10@Forwarder1135de0@@QEAAXXZ
// 0x11e7560 Forwarder11e7560::Forward11e7560
// CI hash: 0x11e7560 ?Forward11e7560@Forwarder11e7560@@QEAAXXZ
// 0x124f4d0 Forwarder124f4d0::Forward124f4d0
// CI hash: 0x124f4d0 ?Forward124f4d0@Forwarder124f4d0@@QEAAXXZ
// 0x125d680 Forwarder125d680::Forward125d680
// CI hash: 0x125d680 ?Forward125d680@Forwarder125d680@@QEAAXXZ
// 0x125d8b0 Forwarder125d8b0::Forward125d8b0
// CI hash: 0x125d8b0 ?Forward125d8b0@Forwarder125d8b0@@QEAAXXZ
// 0x12764a0 Forwarder12764a0::Forward12764a0
// CI hash: 0x12764a0 ?Forward12764a0@Forwarder12764a0@@QEAAXXZ
// 0x12766d0 Forwarder12766d0::Forward12766d0
// CI hash: 0x12766d0 ?Forward12766d0@Forwarder12766d0@@QEAAXXZ
// 0x129c4a0 Forwarder129c4a0::Forward129c4a0
// CI hash: 0x129c4a0 ?Forward129c4a0@Forwarder129c4a0@@QEAAXXZ
// 0x129c4b0 Forwarder129c4b0::Forward129c4b0
// CI hash: 0x129c4b0 ?Forward129c4b0@Forwarder129c4b0@@QEAAXXZ
// 0x12fc9d0 Forwarder12fc9d0::Get200
// CI hash: 0x12fc9d0 ?Get200@Forwarder12fc9d0@@QEAAPEAUTarget12fc9d0@@XZ
// 0x12fca00 Forwarder12fca00::Get578
// CI hash: 0x12fca00 ?Get578@Forwarder12fca00@@QEAAPEAUTarget12fca00@@XZ
// 0x1308e20 Forwarder1308e20::Forward1308e20
// CI hash: 0x1308e20 ?Forward1308e20@Forwarder1308e20@@QEAAXXZ
// 0x14af390 Forwarder14af390::Forward14af390
// CI hash: 0x14af390 ?Forward14af390@Forwarder14af390@@QEAAXXZ
// 0x14af660 Forwarder14af660::Forward14af660
// CI hash: 0x14af660 ?Forward14af660@Forwarder14af660@@QEAAXXZ
// 0x159aee0 Forwarder159aee0::Get120
// CI hash: 0x159aee0 ?Get120@Forwarder159aee0@@QEAAPEAUTarget159aee0@@XZ
// 0x159af40 Forwarder159af40::Get140
// CI hash: 0x159af40 ?Get140@Forwarder159af40@@QEAAPEAUTarget159af40@@XZ
// 0x15bd610 Forwarder15bd610::Forward15bd610
// CI hash: 0x15bd610 ?Forward15bd610@Forwarder15bd610@@QEAAXXZ
// Adapted bodies: none.
#include "Forwarder10ba2a0.h"

// Passes the call to unk08 when it is present.
void Forwarder10ba2a0::Forward10ba2a0()
{
    if (unk08) {
        unk08->Functionb778e0();
    }
}

// Passes the call to unk10.
void Forwarder10f1b60::Forward10f1b60()
{
    unk10->Function1100d40();
}

// Passes the call to unk10.
void Forwarder10f4130::Forward10f4130()
{
    unk10->Function10ff410();
}

// Passes the call to unk20.
void Forwarder1135de0::Forward1135de0()
{
    unk20.Function1135e30();
}

// Passes the call to unk20.
void Forwarder1135de0::Forward1135df0()
{
    unk20.Function1135e50();
}

// Passes the call to unk20.
void Forwarder1135de0::Forward1135e00()
{
    unk20.Function1135e70();
}

// Passes the call to unk20.
void Forwarder1135de0::Forward1135e10()
{
    unk20.Function1135e90();
}

// Passes the call to unkA0.
void Forwarder11e7560::Forward11e7560()
{
    unkA0.Function11dd360();
}

// Passes the call to unk40.
void Forwarder124f4d0::Forward124f4d0()
{
    unk40->Function11df610();
}

// Passes the call to unk1C8.
void Forwarder125d680::Forward125d680()
{
    unk1C8.Function12626c0();
}

// Passes the call to unk1E0.
void Forwarder125d8b0::Forward125d8b0()
{
    unk1E0.Function1261eb0();
}

// Passes the call to unk168.
void Forwarder12764a0::Forward12764a0()
{
    unk168.Function12626c0();
}

// Passes the call to unk180.
void Forwarder12766d0::Forward12766d0()
{
    unk180.Function1261eb0();
}

// Passes the call to unk08.
void Forwarder129c4a0::Forward129c4a0()
{
    unk08.Functioneb1280();
}

// Passes the call to unk10.
void Forwarder129c4b0::Forward129c4b0()
{
    unk10.Functioneb1280();
}

// The part at offset 200.
Target12fc9d0* Forwarder12fc9d0::Get200()
{
    return &unk200;
}

// The part at offset 578.
Target12fca00* Forwarder12fca00::Get578()
{
    return &unk578;
}

// Passes the call to unkB8.
void Forwarder1308e20::Forward1308e20()
{
    unkB8->Function1395d30();
}

// Passes the call to unk10 when it is present.
void Forwarder14af390::Forward14af390()
{
    if (unk10) {
        unk10->Function14dd760();
    }
}

// Passes the call to unk08 when it is present.
void Forwarder14af660::Forward14af660()
{
    if (unk08) {
        unk08->Function14dd760();
    }
}

// The part at offset 120.
Target159aee0* Forwarder159aee0::Get120()
{
    return &unk120;
}

// The part at offset 140.
Target159af40* Forwarder159af40::Get140()
{
    return &unk140;
}

// Passes the call to unk100.
void Forwarder15bd610::Forward15bd610()
{
    unk100->Function15e3c30();
}
