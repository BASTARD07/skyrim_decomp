// Near miss: 19.94% | register-schedule
// Exposure detail: binary analysis of the pinned image listing; no game-derived code transplanted.
// Source exposure: binary-analysis
// SPDX-License-Identifier: CC0-1.0
// BSWaterShader, BSWaterShader::Func4, WaterShaderParams154d700, WaterShaderPassA154d700, WaterShaderPassB154d700, PortalGraph14ec040, FlagPointee154d700, Obj33d40a0, g_passA_20cff48, g_passB_20cff50, g_flag_20d6970, g_f_331d6f0, g_f_331d6f4, g_f_331d6f8, g_f_1b5be28, g_obj33d40a0, g_f_20d8e70, g_f_20d8e88, g_dword_333561c, g_dword_3335620, g_f_20d8ea0, g_f_3435bd8, g_f_3435bdc, g_f_3435be0, g_f_3435be4, g_f_20d68d0, g_f_1b5bde4, g_f_20d694c, Renderer3331f30, Unk14ec040: GUESS(low); labels in the included header.
// Wall note: docs/cookbook-notes/154d700-bswatershader-func4-spill-wall.md
// 0x154d700 BSWaterShader::Func4

#include "include/154d700/BSWaterShader_154d700.h"

#include <emmintrin.h>

void BSWaterShader::Func4(WaterShaderParams154d700* a_params)
{
    WaterShaderPassA154d700* a = g_passA_20cff48;
    void** aH = reinterpret_cast<void**>(&a->handle028);
    WaterShaderPassB154d700* b = g_passB_20cff50;

    // The two renderer handles are refreshed through VFunc14 when present; the returned buffer
    // pointer replaces the stored one.
    void* vfunc14Out;
    if (a->handle028 != nullptr) {
        g_renderer->VFunc14(a->handle028, 0, 4, 0, &vfunc14Out);
        aH[1] = vfunc14Out;
    }
    if (b->handle020 != nullptr) {
        g_renderer->VFunc14(b->handle020, 0, 4, 0, &vfunc14Out);
        b->buffer028 = static_cast<float*>(vfunc14Out);
    }

    float* bufA = reinterpret_cast<float*>(aH[1]);
    std::uint64_t idx55 = a->index055;
    std::uint64_t idx56 = a->index056;
    std::uint64_t idx57 = a->index057;
    std::uint64_t idx58 = a->index058;
    std::uint64_t idx59 = a->index059;
    std::uint64_t idx5A = a->index05A;

    // Values that stay zero unless the portal graph supplies replacements.
    __m128 v7 = _mm_setzero_ps();
    __m128 v9 = _mm_setzero_ps();
    __m128 v10 = _mm_setzero_ps();
    __m128 v15 = _mm_setzero_ps();
    __m128 v14 = _mm_setzero_ps();

    _mm_storeu_ps(bufA + idx55, _mm_loadu_ps(a_params->vec100));
    _mm_storeu_ps(bufA + idx56, _mm_loadu_ps(a_params->vec110));
    _mm_storeu_ps(bufA + idx57, _mm_loadu_ps(a_params->vec120));

    // Default water-shader values; Function14ec040 may replace them with portal-graph values.
    std::int32_t graphIndex = static_cast<std::int32_t>(g_flag_20d6970);
    __m128 v8 = _mm_load_ss(&g_f_331d6f0);
    __m128 v6 = _mm_load_ss(&g_f_331d6f4);
    __m128 v11 = _mm_load_ss(&g_f_331d6f8);
    PortalGraph14ec040* graph = static_cast<PortalGraph14ec040*>(
        Unk14ec040::Function14ec040(graphIndex));
    __m128 v2 = v11;
    float f68;
    _mm_store_ss(&f68, v2);
    __m128 v5 = v8;
    __m128 v4 = v6;

    if (graph != nullptr) {
        v8 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(&graph->pair038)));
        v5 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(&graph->pair044)));
        v6 = v8;
        std::int32_t pun40 = graph->dword040;
        v4 = v5;
        v10 = _mm_load_ss(&graph->float050);
        v9 = _mm_load_ss(&graph->float054);
        v15 = _mm_load_ss(&graph->float084);
        v14 = _mm_load_ss(&graph->float088);
        std::int32_t pun4C = graph->dword04C;
        std::int32_t punSlot;
        punSlot = pun40;
        v11 = _mm_load_ss(reinterpret_cast<const float*>(&punSlot));
        punSlot = pun4C;
        v2 = _mm_load_ss(reinterpret_cast<const float*>(&punSlot));
        double deadSlot;
        _mm_store_sd(&deadSlot, _mm_castps_pd(v8));
        _mm_store_ss(&f68, v2);
        v6 = _mm_shuffle_ps(v6, v6, 0x55);
        v4 = _mm_shuffle_ps(v4, v4, 0x55);
        _mm_store_sd(&deadSlot, _mm_castps_pd(v5));
    }

    // A-record arithmetic; runs on both the null and the non-null graph path.
    __m128 t0 = _mm_load_ss(&a_params->float158);
    __m128 denom = _mm_sub_ss(v9, v10);
    __m128 t1 = _mm_load_ss(&a_params->float15C);
    std::uint64_t idx59r = idx59;
    __m128 g1b5be28 = _mm_load_ss(&g_f_1b5be28);
    _mm_store_ss(bufA + idx58 + 2, t0);
    __m128 quot = g1b5be28;
    _mm_store_ss(bufA + idx58 + 3, t1);
    quot = _mm_div_ss(quot, denom);
    _mm_store_ss(bufA + idx58 + 1, quot);
    v9 = quot;
    v9 = _mm_mul_ss(v9, v10);
    _mm_store_ss(bufA + idx58, v9);
    __m128 t0b = _mm_load_ss(&a_params->float160);
    _mm_store_ss(bufA + idx59r + 3, t0b);
    _mm_store_ss(bufA + idx59r, v8);
    _mm_store_ss(bufA + idx59r + 1, v6);
    _mm_store_ss(bufA + idx59r + 2, v11);
    std::uint64_t idx5Ar = idx5A;
    _mm_store_ss(bufA + idx5Ar, v5);
    _mm_store_ss(bufA + idx5Ar + 1, v4);
    _mm_store_ss(bufA + idx5Ar + 2, v2);
    _mm_store_ss(bufA + idx5Ar + 3, v14);
    std::uint64_t idx57r = idx57;
    _mm_store_ss(bufA + idx57r + 3, v15);

    float* bufB = b->buffer028;
    std::uint64_t idx41 = b->index041;
    std::uint64_t idx42 = b->index042;
    std::uint64_t idx43 = b->index043;
    std::uint64_t idx44 = b->index044;
    std::uint64_t idx45 = b->index045;
    std::uint64_t idx4A = b->index04A;
    std::uint64_t idx4B = b->index04B;
    std::uint64_t idx4C = b->index04C;
    std::uint64_t idx4D = b->index04D;
    std::uint64_t idx53 = b->index053;
    std::uint64_t idx54 = b->index054;
    std::uint64_t idx57B = b->index057;
    float* rec55 = bufB + b->index055;
    float* rec56 = bufB + b->index056;

    if (rec55 != nullptr) {
        if (g_obj33d40a0->flag010Ptr1C0->flag010 != 0) {
            v7 = _mm_load_ss(&g_f_20d8e70);
        }
        _mm_store_ss(rec55, v7);
        _mm_store_ss(rec55 + 1, _mm_load_ss(&g_f_20d8e88));
        __m128 u = g1b5be28;
        u = _mm_div_ss(u, _mm_cvtsi64_ss(_mm_setzero_ps(),
            static_cast<std::int64_t>(g_dword_333561c)));
        _mm_store_ss(rec55 + 2, u);
        u = g1b5be28;
        u = _mm_div_ss(u, _mm_cvtsi64_ss(_mm_setzero_ps(),
            static_cast<std::int64_t>(g_dword_3335620)));
        _mm_store_ss(rec55 + 3, u);
    }

    if (rec56 != nullptr) {
        _mm_store_ss(rec56, _mm_load_ss(&g_f_20d8ea0));
        std::uint64_t zero = 0;
        *reinterpret_cast<std::uint64_t*>(rec56 + 1) = zero;
        *reinterpret_cast<std::uint32_t*>(rec56 + 3) = static_cast<std::uint32_t>(zero);
    }

    // Three identically shaped transforms: per-component scale, reassembled lane by lane.
    // volatile: keeps the dead prev-result store alive; without the carrier, dead-store elimination removes it (wall note).
    volatile float spillVec[4];
    __m128 curResult;
    {
        __m128 v0 = _mm_loadu_ps(a_params->vec060);
        std::uint64_t idx41r = idx41;
        _mm_storeu_ps(const_cast<float*>(spillVec), v0);
        float pin0 = spillVec[0]; (void)pin0;
        const float* sp = const_cast<const float*>(spillVec);
        __m128 c0 = _mm_mul_ss(v0, _mm_load_ss(&g_f_3435bd8));
        __m128 c1 = _mm_mul_ss(_mm_load_ss(sp + 1), _mm_load_ss(&g_f_3435bdc));
        __m128 c3 = _mm_mul_ss(_mm_load_ss(sp + 3), _mm_load_ss(&g_f_3435be4));
        curResult = c0;
        __m128 c2 = _mm_mul_ss(_mm_load_ss(sp + 2), _mm_load_ss(&g_f_3435be0));
        curResult = _mm_shuffle_ps(curResult, curResult, 0xE1);
        curResult = _mm_move_ss(curResult, c1);
        curResult = _mm_shuffle_ps(curResult, curResult, 0xC6);
        curResult = _mm_move_ss(curResult, c2);
        curResult = _mm_shuffle_ps(curResult, curResult, 0x27);
        curResult = _mm_move_ss(curResult, c3);
        curResult = _mm_shuffle_ps(curResult, curResult, 0x39);
        _mm_storeu_ps(bufB + idx41r, curResult);
    }
    {
        __m128 v0 = _mm_loadu_ps(a_params->vec070);
        std::uint64_t idx42r = idx42;
        _mm_storeu_ps(const_cast<float*>(spillVec), curResult);
        _mm_storeu_ps(const_cast<float*>(spillVec), v0);
        float pin0 = spillVec[0]; (void)pin0;
        const float* sp = const_cast<const float*>(spillVec);
        __m128 c0 = _mm_mul_ss(v0, _mm_load_ss(&g_f_3435bd8));
        __m128 c1 = _mm_mul_ss(_mm_load_ss(sp + 1), _mm_load_ss(&g_f_3435bdc));
        __m128 c3 = _mm_mul_ss(_mm_load_ss(sp + 3), _mm_load_ss(&g_f_3435be4));
        curResult = c0;
        __m128 c2 = _mm_mul_ss(_mm_load_ss(sp + 2), _mm_load_ss(&g_f_3435be0));
        curResult = _mm_shuffle_ps(curResult, curResult, 0xE1);
        curResult = _mm_move_ss(curResult, c1);
        curResult = _mm_shuffle_ps(curResult, curResult, 0xC6);
        curResult = _mm_move_ss(curResult, c2);
        curResult = _mm_shuffle_ps(curResult, curResult, 0x27);
        curResult = _mm_move_ss(curResult, c3);
        curResult = _mm_shuffle_ps(curResult, curResult, 0x39);
        _mm_storeu_ps(bufB + idx42r, curResult);
    }
    {
        __m128 v0 = _mm_loadu_ps(a_params->vec080);
        std::uint64_t idx43r = idx43;
        _mm_storeu_ps(const_cast<float*>(spillVec), curResult);
        _mm_storeu_ps(const_cast<float*>(spillVec), v0);
        float pin0 = spillVec[0]; (void)pin0;
        const float* sp = const_cast<const float*>(spillVec);
        __m128 c0 = _mm_mul_ss(v0, _mm_load_ss(&g_f_3435bd8));
        __m128 c1 = _mm_mul_ss(_mm_load_ss(sp + 1), _mm_load_ss(&g_f_3435bdc));
        __m128 c3 = _mm_mul_ss(_mm_load_ss(sp + 3), _mm_load_ss(&g_f_3435be4));
        curResult = c0;
        __m128 c2 = _mm_mul_ss(_mm_load_ss(sp + 2), _mm_load_ss(&g_f_3435be0));
        curResult = _mm_shuffle_ps(curResult, curResult, 0xE1);
        curResult = _mm_move_ss(curResult, c1);
        curResult = _mm_shuffle_ps(curResult, curResult, 0xC6);
        curResult = _mm_move_ss(curResult, c2);
        curResult = _mm_shuffle_ps(curResult, curResult, 0x27);
        curResult = _mm_move_ss(curResult, c3);
        curResult = _mm_shuffle_ps(curResult, curResult, 0x39);
        _mm_storeu_ps(bufB + idx43r, curResult);
        _mm_store_ss(bufB + idx43r + 3, _mm_load_ss(&g_f_20d68d0));
    }

    // B-record writes.
    std::int32_t* b44 = reinterpret_cast<std::int32_t*>(bufB);
    b44[idx44] = a_params->dword170;
    b44[idx44 + 2] = a_params->dword0C8;
    __m128 t = _mm_mul_ss(_mm_load_ss(&a_params->float0CC), _mm_load_ss(&g_f_1b5bde4));
    t = _mm_max_ss(t, g1b5be28);
    _mm_store_ss(reinterpret_cast<float*>(b44 + 3), t);
    b44[idx45] = a_params->dword150;
    b44[idx45 + 1] = a_params->dword154;
    b44[idx45 + 2] = a_params->dword0A8;
    _mm_storeu_ps(bufB + idx4A, _mm_loadu_ps(a_params->vec090));
    _mm_storeu_ps(bufB + idx53, _mm_loadu_ps(a_params->vec0E0));
    g1b5be28 = _mm_div_ss(g1b5be28, _mm_load_ss(&g_f_20d694c));
    _mm_store_ss(bufB + idx53 + 3, g1b5be28);
    _mm_store_ss(bufB + idx4B + 3, _mm_load_ss(&a_params->float15C));
    _mm_store_ss(bufB + idx4B + 2, _mm_load_ss(&a_params->float158));
    _mm_store_ss(bufB + idx4B, v9);
    _mm_store_ss(bufB + idx4B + 1, quot);
    _mm_store_ss(bufB + idx4C + 3, _mm_load_ss(&a_params->float160));
    __m128 f68v = _mm_load_ss(&f68);
    _mm_store_ss(bufB + idx4C, v8);
    _mm_store_ss(bufB + idx4C + 1, v6);
    _mm_store_ss(bufB + idx4C + 2, v11);
    _mm_store_ss(bufB + idx4D + 2, f68v);
    _mm_store_ss(bufB + idx4D + 3, _mm_load_ss(&graph->float088));
    _mm_store_ss(bufB + idx4D, v5);
    _mm_store_ss(bufB + idx4D + 1, v4);
    _mm_store_ss(reinterpret_cast<float*>(b44 + idx44 + 1), v15);
    _mm_storeu_ps(bufB + idx54, _mm_loadu_ps(a_params->vec0F0));
    _mm_storeu_ps(bufB + idx57B, _mm_loadu_ps(a_params->vec130));

    if (aH[0] != nullptr) {
        g_renderer->VFunc15(aH[0], 0);
    }
    if (b->handle020 != nullptr) {
        g_renderer->VFunc15(b->handle020, 0);
    }
    g_renderer->VFunc07(1, 1, reinterpret_cast<void*>(aH));
    g_renderer->VFunc16(1, 1, &b->handle020);
}
