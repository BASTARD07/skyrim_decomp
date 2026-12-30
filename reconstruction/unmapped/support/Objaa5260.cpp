// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xaa5260 Objaa5260::Functionaa5260
// Adapted bodies: none
// CI hash: 0xaa5260 ?Functionaa5260@Objaa5260@@QEAAXAEBUMatrixaa5260@@@Z
#include "Objaa5260.h"

// Recover the quaternion using the trace or the largest diagonal entry.
void Objaa5260::Functionaa5260(const Matrixaa5260& matrix)
{
    const auto& m = matrix.m;
    const float trace = m[0][0] + m[1][1] + m[2][2];
    alignas(16) float q[4];
    if (trace > 0.0f) {
        const float root = sqrtf(trace + 1.0f);
        const float scale = 0.5f / root;
        q[0] = (m[1][2] - m[2][1]) * scale;
        q[1] = (m[2][0] - m[0][2]) * scale;
        q[2] = (m[0][1] - m[1][0]) * scale;
        q[3] = 0.5f * root;
    } else {
        const int next[] = {1, 2, 0};
        int i = 0;
        if (m[1][1] > m[0][0]) {
            i = 1;
        }
        if (m[2][2] > m[i][i]) {
            i = 2;
        }
        const int j = next[i];
        const int k = next[j];
        const float root = sqrtf((m[i][i] - (m[j][j] + m[k][k])) + 1.0f);
        const float scale = 0.5f / root;
        q[i] = 0.5f * root;
        q[3] = (m[j][k] - m[k][j]) * scale;
        q[j] = (m[j][i] + m[i][j]) * scale;
        q[k] = (m[k][i] + m[i][k]) * scale;
    }
    // Copy all four components from the aligned temporary.
    vector = _mm_load_ps(q);
}
