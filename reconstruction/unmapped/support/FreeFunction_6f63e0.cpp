// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6f63e0 Function6f63e0
// 0x701380 Function701380
// 0x701de0 Function701de0
// 0x701e00 Function701e00
// 0x702700 Function702700
// 0x723310 Function723310
// 0x723370 Function723370
// 0x723410 Function723410
// 0x723450 Function723450
// 0x723490 Function723490
// 0x7234d0 Function7234d0
// 0x725dd0 Function725dd0
// 0x727530 Function727530
// 0x727970 Function727970
// 0x727dd0 Function727dd0
// 0x727f80 Function727f80
// 0x727fa0 Function727fa0
// 0x727fd0 Function727fd0
// 0x7285f0 Function7285f0
// 0x734340 Function734340
// 0x738dc0 Function738dc0
// 0x962dc0 Function962dc0
// 0xad9560 Functionad9560
// 0xae7360 Functionae7360
// 0xbb9bf0 Functionbb9bf0
// 0x12cc720 Function12cc720
#include "FreeFunction_6f63e0.h"

bool Function6f63e0(const Wrapper10_6f63e0* self) {
    return self->inner && self->inner->field45f != 0;
}

void Function701380(Wrapper10_6f63e0* self, uint8_t value) {
    if (self->inner) {
        self->inner->field46d = value;
    }
}

uint8_t Function701de0(const Wrapper10_6f63e0* self) {
    if (self->inner) {
        return self->inner->field44f;
    }
    return 0;
}

void Function701e00(Wrapper10_6f63e0* self, uint8_t value) {
    if (self->inner) {
        self->inner->field44f = value;
    }
}

uint8_t* Function702700(const Wrapper10_6f63e0* self) {
    return self->inner ? &self->inner->field50 : nullptr;
}

void* Function723310(const Wrapper08_723310* self) {
    if (self->inner) {
        return self->inner->field1A0;
    }
    return nullptr;
}

float Function723370(const Wrapper08_723310* self) {
    return self->inner ? self->inner->field2AC : 0.0f;
}

float Function723410(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldB0 : 0.0f;
}

float Function723450(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldB4 : 0.0f;
}

float Function723490(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldC4 : 0.0f;
}

float Function7234d0(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldBC : 0.0f;
}

void Function725dd0(Wrapper08_723310* self, uint8_t value) {
    if (self->inner) {
        self->inner->field322 = value;
    }
}

bool Function727530(const Wrapper08_723310* self) {
    return self->inner && self->inner->field319 != 0;
}

void* Function727970(const Wrapper08_723310* self) {
    if (self->inner) {
        return self->inner->field190;
    }
    return nullptr;
}

float Function727dd0(const Wrapper08_723310* self) {
    return self->inner ? self->inner->field2B4 : 0.0f;
}

uint32_t Function727f80(const Wrapper08_723310* self) {
    if (self->inner) {
        return self->inner->fieldF0;
    }
    return 0;
}

float Function727fa0(const Wrapper08_723310* self) {
    return self->inner ? self->inner->field2BC : -1.0f;
}

void Function727fd0(Wrapper08_723310* self, float value) {
    if (self->inner) {
        self->inner->field2BC = value;
    }
}

void Function7285f0(Wrapper08_723310* self) {
    if (self->inner && self->inner->field2F8 != 0) {
        ++self->inner->field2F8;
    }
}

void Function734340(RatioOwner_734340* self, uint8_t enabled) {
    RatioHolder_734340* holder = self->holder;
    if (holder && self->secondary) {
        RatioData_734340* data = holder->data;
        if ((data->flags & 2) != 0 && enabled != 0) {
            float denom = data->inner ? data->inner->value : g_ratioDefault_207b160;
            self->reciprocal = 1.0f / denom;
            return;
        }
    }
    self->reciprocal = 0.0f;
}

void Function738dc0(FlagLists_738dc0* self) {
    for (uint32_t i = 0; i < self->firstCount; ++i) {
        self->firstData[i].flag = 1;
    }
    for (uint32_t i = 0; i < self->secondCount; ++i) {
        self->secondData[i].flag = 1;
    }
}

void Function962dc0() {
    if (static_cast<uint32_t>(g_index_20bb3f8) <= 0x1eu) {
        g_flags_32583d8[g_index_20bb3f8] = 1;
    }
}

uint8_t* Functionad9560(OffsetOwner_ad9560* self) {
    return &self->member120;
}

void* Functionae7360(void* ptr) {
    return ptr;
}

void* Functionbb9bf0(void* ptr) {
    return ptr;
}

uint8_t Function12cc720(const FlagHolder_12cc720* self) {
    return self->flag;
}
