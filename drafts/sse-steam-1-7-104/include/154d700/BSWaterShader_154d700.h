// Draft header for the best partial of 0x154d700 BSWaterShader::Func4; see
// docs/cookbook-notes/154d700-bswatershader-func4-spill-wall.md.
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Renderer3331f30, g_renderer, VFunc00..VFunc16: GUESS(low); the renderer interface shared with the ISBlur unit, restated here so the draft is self-contained.
// Unk14ec040, Unk14ec040::Function14ec040: GUESS(low); standin, restated so the draft is self-contained.
// BSWaterShader, BSWaterShader::Func4, WaterShaderParams154d700, WaterShaderPassA154d700, WaterShaderPassB154d700, PortalGraph14ec040, FlagPointee154d700, Obj33d40a0, g_passA_20cff48, g_passB_20cff50, g_flag_20d6970, g_f_331d6f0, g_f_331d6f4, g_f_331d6f8, g_f_1b5be28, g_obj33d40a0, g_f_20d8e70, g_f_20d8e88, g_dword_333561c, g_dword_3335620, g_f_20d8ea0, g_f_3435bd8, g_f_3435bdc, g_f_3435be0, g_f_3435be4, g_f_20d68d0, g_f_1b5bde4, g_f_20d694c: GUESS(low); names guessed from the binary layout, not from symbols.
#pragma once

#include <cstdint>
#include <cstddef>

// Renderer interface shared with the ISBlur unit (0x158ad50); only the vtable slots used by the
// compared body are given argument shapes.
class Renderer3331f30
{
public:
    virtual void VFunc07(std::int32_t a_arg1, std::int32_t a_arg2, void* a_ptr);
    virtual void VFunc14(void* a_handle, std::int32_t a_arg2, std::int32_t a_arg3, std::int32_t a_arg4, void** a_out);
    virtual void VFunc15(void* a_data, std::int32_t a_flag);
    virtual void VFunc16(std::int32_t a_arg1, std::int32_t a_arg2, void* a_ptr);
};

extern Renderer3331f30* g_renderer;

// Standin for the object-lookup routine at 0x14ec040.
class Unk14ec040
{
public:
    static void* Function14ec040(std::int32_t index);
};

// The record Func4 receives as its second argument; `this` is unused by the compared body.
struct WaterShaderParams154d700
{
    std::uint8_t pad000[0x60];
    float vec060[4];           // 0x60
    float vec070[4];           // 0x70
    float vec080[4];           // 0x80
    float vec090[4];           // 0x90
    std::uint8_t pad0A0[0x08];
    std::int32_t dword0A8;     // 0xA8
    std::uint8_t pad0AC[0x1C];
    std::int32_t dword0C8;     // 0xC8
    float float0CC;            // 0xCC
    std::uint8_t pad0D0[0x10];
    float vec0E0[4];           // 0xE0
    float vec0F0[4];           // 0xF0
    float vec100[4];           // 0x100
    float vec110[4];           // 0x110
    float vec120[4];           // 0x120
    float vec130[4];           // 0x130
    std::uint8_t pad140[0x10];
    std::int32_t dword150;     // 0x150
    std::int32_t dword154;     // 0x154
    float float158;            // 0x158
    float float15C;            // 0x15C
    float float160;            // 0x160
    std::uint8_t pad164[0x0C];
    std::int32_t dword170;     // 0x170
};
static_assert(offsetof(WaterShaderParams154d700, vec060) == 0x60, "params vec060 offset");
static_assert(offsetof(WaterShaderParams154d700, vec070) == 0x70, "params vec070 offset");
static_assert(offsetof(WaterShaderParams154d700, vec080) == 0x80, "params vec080 offset");
static_assert(offsetof(WaterShaderParams154d700, vec090) == 0x90, "params vec090 offset");
static_assert(offsetof(WaterShaderParams154d700, dword0A8) == 0xA8, "params dword0A8 offset");
static_assert(offsetof(WaterShaderParams154d700, dword0C8) == 0xC8, "params dword0C8 offset");
static_assert(offsetof(WaterShaderParams154d700, float0CC) == 0xCC, "params float0CC offset");
static_assert(offsetof(WaterShaderParams154d700, vec0E0) == 0xE0, "params vec0E0 offset");
static_assert(offsetof(WaterShaderParams154d700, vec0F0) == 0xF0, "params vec0F0 offset");
static_assert(offsetof(WaterShaderParams154d700, vec100) == 0x100, "params vec100 offset");
static_assert(offsetof(WaterShaderParams154d700, vec110) == 0x110, "params vec110 offset");
static_assert(offsetof(WaterShaderParams154d700, vec120) == 0x120, "params vec120 offset");
static_assert(offsetof(WaterShaderParams154d700, vec130) == 0x130, "params vec130 offset");
static_assert(offsetof(WaterShaderParams154d700, dword150) == 0x150, "params dword150 offset");
static_assert(offsetof(WaterShaderParams154d700, dword154) == 0x154, "params dword154 offset");
static_assert(offsetof(WaterShaderParams154d700, float158) == 0x158, "params float158 offset");
static_assert(offsetof(WaterShaderParams154d700, float15C) == 0x15C, "params float15C offset");
static_assert(offsetof(WaterShaderParams154d700, float160) == 0x160, "params float160 offset");
static_assert(offsetof(WaterShaderParams154d700, dword170) == 0x170, "params dword170 offset");
static_assert(sizeof(WaterShaderParams154d700) == 0x174, "params size");

// Pass A record (global at 0x1420CFF48): a renderer handle, a float buffer and six byte indices.
struct WaterShaderPassA154d700
{
    std::uint8_t pad000[0x28];
    void* handle028;           // 0x28
    float* buffer030;          // 0x30
    std::uint8_t pad038[0x1D];
    std::uint8_t index055;     // 0x55
    std::uint8_t index056;     // 0x56
    std::uint8_t index057;     // 0x57
    std::uint8_t index058;     // 0x58
    std::uint8_t index059;     // 0x59
    std::uint8_t index05A;     // 0x5A
};
static_assert(offsetof(WaterShaderPassA154d700, handle028) == 0x28, "passA handle offset");
static_assert(offsetof(WaterShaderPassA154d700, buffer030) == 0x30, "passA buffer offset");
static_assert(offsetof(WaterShaderPassA154d700, index055) == 0x55, "passA index055 offset");
static_assert(offsetof(WaterShaderPassA154d700, index05A) == 0x5A, "passA index05A offset");
// Last used byte is 0x5A; the pointer members give the struct 8-byte alignment, so sizeof pads to 0x60.
static_assert(sizeof(WaterShaderPassA154d700) == 0x60, "passA size");

// Pass B record (global at 0x1420CFF50): a renderer handle, a float buffer and thirteen byte
// indices. A and B are distinct records with different layouts.
struct WaterShaderPassB154d700
{
    std::uint8_t pad000[0x20];
    void* handle020;           // 0x20
    float* buffer028;          // 0x28
    std::uint8_t pad030[0x11];
    std::uint8_t index041;     // 0x41
    std::uint8_t index042;     // 0x42
    std::uint8_t index043;     // 0x43
    std::uint8_t index044;     // 0x44
    std::uint8_t index045;     // 0x45
    std::uint8_t pad046[0x04];
    std::uint8_t index04A;     // 0x4A
    std::uint8_t index04B;     // 0x4B
    std::uint8_t index04C;     // 0x4C
    std::uint8_t index04D;     // 0x4D
    std::uint8_t pad04E[0x05];
    std::uint8_t index053;     // 0x53
    std::uint8_t index054;     // 0x54
    std::uint8_t index055;     // 0x55
    std::uint8_t index056;     // 0x56
    std::uint8_t index057;     // 0x57
};
static_assert(offsetof(WaterShaderPassB154d700, handle020) == 0x20, "passB handle offset");
static_assert(offsetof(WaterShaderPassB154d700, buffer028) == 0x28, "passB buffer offset");
static_assert(offsetof(WaterShaderPassB154d700, index041) == 0x41, "passB index041 offset");
static_assert(offsetof(WaterShaderPassB154d700, index045) == 0x45, "passB index045 offset");
static_assert(offsetof(WaterShaderPassB154d700, index04A) == 0x4A, "passB index04A offset");
static_assert(offsetof(WaterShaderPassB154d700, index04D) == 0x4D, "passB index04D offset");
static_assert(offsetof(WaterShaderPassB154d700, index053) == 0x53, "passB index053 offset");
static_assert(offsetof(WaterShaderPassB154d700, index057) == 0x57, "passB index057 offset");
static_assert(sizeof(WaterShaderPassB154d700) == 0x58, "passB size");

// The portal graph returned by Unk14ec040::Function14ec040 (0x14ec040). Only the fields read by
// the compared body are modelled; pairs at 0x38/0x44 are loaded as single 8-byte moves.
struct PortalGraph14ec040
{
    std::uint8_t pad000[0x38];
    float pair038[2];          // 0x38
    std::int32_t dword040;     // 0x40
    float pair044[2];          // 0x44
    std::int32_t dword04C;     // 0x4C
    float float050;            // 0x50
    float float054;            // 0x54
    std::uint8_t pad058[0x2C];
    float float084;            // 0x84
    float float088;            // 0x88
};
static_assert(offsetof(PortalGraph14ec040, pair038) == 0x38, "graph pair038 offset");
static_assert(offsetof(PortalGraph14ec040, dword040) == 0x40, "graph dword040 offset");
static_assert(offsetof(PortalGraph14ec040, pair044) == 0x44, "graph pair044 offset");
static_assert(offsetof(PortalGraph14ec040, dword04C) == 0x4C, "graph dword04C offset");
static_assert(offsetof(PortalGraph14ec040, float050) == 0x50, "graph float050 offset");
static_assert(offsetof(PortalGraph14ec040, float054) == 0x54, "graph float054 offset");
static_assert(offsetof(PortalGraph14ec040, float084) == 0x84, "graph float084 offset");
static_assert(offsetof(PortalGraph14ec040, float088) == 0x88, "graph float088 offset");
static_assert(sizeof(PortalGraph14ec040) == 0x8C, "graph size");

// Stand-in for the object at 0x1433D40A0; its field at 0x1C0 points at a flag byte at 0x10.
struct FlagPointee154d700
{
    std::uint8_t pad000[0x10];
    std::uint8_t flag010;      // 0x10
};
struct Obj33d40a0
{
    std::uint8_t pad000[0x1C0];
    FlagPointee154d700* flag010Ptr1C0;  // 0x1C0
};
static_assert(offsetof(Obj33d40a0, flag010Ptr1C0) == 0x1C0, "obj33d40a0 ptr1C0 offset");
static_assert(sizeof(Obj33d40a0) == 0x1C8, "obj33d40a0 size");

// Data references read by the compared body (bound by the verifier; not defined in this unit).
extern WaterShaderPassA154d700* g_passA_20cff48;  // 0x1420CFF48
extern WaterShaderPassB154d700* g_passB_20cff50;  // 0x1420CFF50
extern std::uint8_t g_flag_20d6970;               // 0x1420D6970; Function14ec040 argument
extern float g_f_331d6f0;                         // 0x14331D6F0
extern float g_f_331d6f4;                         // 0x14331D6F4
extern float g_f_331d6f8;                         // 0x14331D6F8
extern float g_f_1b5be28;                         // 0x141B5BE28
extern Obj33d40a0* g_obj33d40a0;                  // 0x1433D40A0
extern float g_f_20d8e70;                         // 0x1420D8E70
extern float g_f_20d8e88;                         // 0x1420D8E88
extern std::uint32_t g_dword_333561c;             // 0x14333561C; converted to float via 64-bit cvt
extern std::uint32_t g_dword_3335620;             // 0x143335620; converted to float via 64-bit cvt
extern float g_f_20d8ea0;                         // 0x1420D8EA0
extern float g_f_3435bd8;                         // 0x143435BD8
extern float g_f_3435bdc;                         // 0x143435BDC
extern float g_f_3435be0;                         // 0x143435BE0
extern float g_f_3435be4;                         // 0x143435BE4
extern float g_f_20d68d0;                         // 0x1420D68D0
extern float g_f_1b5bde4;                         // 0x141B5BDE4
extern float g_f_20d694c;                         // 0x1420D694C

class BSWaterShader
{
public:
    void Func4(WaterShaderParams154d700* a_params);  // compared: 0x154d700; `this` unused.
};
