/*
 * func-name: _ZN17rglDynamic_entity13momentum_gainERK7rglVec3S2_
 * func-address: 0x206ad0
 * export-type: decompile
 * callers: none
 * callees: none
 */

float __fastcall rglDynamic_entity::momentum_gain(float *a1, float *a2, float *a3)
{
  float v3; // s12
  float v4; // s14
  float v5; // s8
  float v6; // s1
  float v7; // s10
  float v8; // s6
  float v9; // s9
  float v10; // s5

  v3 = a2[2] - a1[36];
  v4 = *a2 - a1[34];
  v5 = a2[1] - a1[35];
  v6 = 1.0 / a1[85];
  v7 = a3[1];
  v8 = a3[2];
  v9 = v6 * (float)((float)(v4 * v7) - (float)(v5 * *a3));
  v10 = v6 * (float)((float)(v3 * *a3) - (float)(v4 * v8));
  return (float)(1.0 / a1[84])
       + (float)((float)(v8
                       * (float)((float)(v5 * (float)((float)((float)(v5 * v8) - (float)(v3 * v7)) * v6))
                               - (float)(v4 * v10)))
               + (float)((float)(*a3 * (float)((float)(v3 * v10) - (float)(v5 * v9)))
                       + (float)(v7
                               * (float)((float)(v4 * v9)
                                       - (float)(v3 * (float)((float)((float)(v5 * v8) - (float)(v3 * v7)) * v6))))));
}
