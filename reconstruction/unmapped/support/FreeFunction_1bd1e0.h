// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction of a TESDataHandler-like projectile spawn helper that resolves the target exterior cell from world coordinates, builds a LaunchData descriptor on the stack, and launches the projectile.
// Function1bd1e0, Handle_1bd1e0, Vec3_1bd1e0, Form_1bd1e0, Cell_1bd1e0, WorldSpace_1bd1e0, LaunchData_1bd1e0, CellAtCoordinates, LaunchProjectile_1bd1e0, FloorToInt_1bd1e0, g_nullHandle_1bd1e0, g_zeroPoint_1bd1e0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle_1bd1e0 {
    std::uint32_t value;
};

static_assert(sizeof(Handle_1bd1e0) == 0x04, "Handle_1bd1e0 size");

extern Handle_1bd1e0 g_nullHandle_1bd1e0;

struct Vec3_1bd1e0 {
    Vec3_1bd1e0() = default;
    Vec3_1bd1e0(const Vec3_1bd1e0& a_other)
        : x(a_other.x)
        , y(a_other.y)
        , z(a_other.z) {}

    Vec3_1bd1e0& operator=(const Vec3_1bd1e0& a_other) {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_1bd1e0) == 0x0C, "Vec3_1bd1e0 size");

extern const Vec3_1bd1e0 g_zeroPoint_1bd1e0;

struct Form_1bd1e0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

static_assert(offsetof(Form_1bd1e0, formType1A) == 0x1A, "Form_1bd1e0::formType1A offset");

struct Cell_1bd1e0;

struct WorldSpace_1bd1e0 {
    Cell_1bd1e0* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;
};

struct LaunchData_1bd1e0 {
    LaunchData_1bd1e0()
        : direction14(g_zeroPoint_1bd1e0)
        , shooter28(nullptr)
        , combatController30(nullptr)
        , weaponSource38(nullptr)
        , ammoSource40(nullptr)
        , unk50(nullptr)
        , unk58(nullptr)
        , unk60(nullptr)
        , spell70(nullptr)
        , castingSource78(4u)
        , unk80(nullptr)
        , unk88(nullptr)
        , unk90(0.0f)
        , power94(1.0f)
        , scale98(1.0f)
        , alwaysHit9C(false)
        , noDamageOutsideCombat9D(false)
        , autoAim9E(true)
        , chainShatter9F(false)
        , deferInitA0(false)
        , forceConeOfFireA1(false)
        , unkA2(false) {}

    virtual ~LaunchData_1bd1e0();

    Vec3_1bd1e0 origin08;
    Vec3_1bd1e0 direction14;
    Form_1bd1e0* projectileBase20;
    void* shooter28;
    void* combatController30;
    void* weaponSource38;
    void* ammoSource40;
    float angleZ48;
    float angleX4C;
    void* unk50;
    void* unk58;
    void* unk60;
    Cell_1bd1e0* parentCell68;
    void* spell70;
    std::uint32_t castingSource78;
    void* unk80;
    void* unk88;
    float unk90;
    float power94;
    float scale98;
    bool alwaysHit9C;
    bool noDamageOutsideCombat9D;
    bool autoAim9E;
    bool chainShatter9F;
    bool deferInitA0;
    bool forceConeOfFireA1;
    bool unkA2;
};

static_assert(offsetof(LaunchData_1bd1e0, origin08) == 0x08, "LaunchData_1bd1e0::origin08 offset");
static_assert(offsetof(LaunchData_1bd1e0, direction14) == 0x14, "LaunchData_1bd1e0::direction14 offset");
static_assert(offsetof(LaunchData_1bd1e0, projectileBase20) == 0x20, "LaunchData_1bd1e0::projectileBase20 offset");
static_assert(offsetof(LaunchData_1bd1e0, angleZ48) == 0x48, "LaunchData_1bd1e0::angleZ48 offset");
static_assert(offsetof(LaunchData_1bd1e0, parentCell68) == 0x68, "LaunchData_1bd1e0::parentCell68 offset");
static_assert(offsetof(LaunchData_1bd1e0, castingSource78) == 0x78, "LaunchData_1bd1e0::castingSource78 offset");
static_assert(offsetof(LaunchData_1bd1e0, power94) == 0x94, "LaunchData_1bd1e0::power94 offset");
static_assert(offsetof(LaunchData_1bd1e0, alwaysHit9C) == 0x9C, "LaunchData_1bd1e0::alwaysHit9C offset");
static_assert(sizeof(LaunchData_1bd1e0) == 0xA8, "LaunchData_1bd1e0 size");

Handle_1bd1e0* LaunchProjectile_1bd1e0(Handle_1bd1e0* a_out, LaunchData_1bd1e0* a_data);

inline std::int32_t FloorToInt_1bd1e0(float a_value) {
    const float truncated = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - truncated >= 0.0f ? truncated : truncated - 1.0f);
}

Handle_1bd1e0* Function1bd1e0(
    void*,
    Handle_1bd1e0* a_out,
    Form_1bd1e0* a_form,
    const Vec3_1bd1e0* a_origin,
    const Vec3_1bd1e0* a_angles,
    Cell_1bd1e0* a_cell,
    const WorldSpace_1bd1e0* a_world);
