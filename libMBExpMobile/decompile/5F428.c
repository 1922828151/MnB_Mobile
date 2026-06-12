/*
 * func-name: _ZN10rglAI_mesh22line_to_point_is_clearEP15rglAI_mesh_face7rglVec3S1_RKS2_RKi
 * func-address: 0x5f428
 * export-type: decompile
 * callers: 0x5ea50, 0x64fbc
 * callees: 0x3a1134
 */

bool __fastcall rglAI_mesh::line_to_point_is_clear(
        int a1,
        int a2,
        float a3,
        float a4,
        float a5,
        int a6,
        int a7,
        float *a8,
        _DWORD *a9)
{
  int v10; // r4
  float v11; // s22
  float v12; // s20
  _BOOL4 result; // r0
  int v14; // r3
  bool v15; // zf
  int v16; // r1
  int v17; // r8
  int v18; // r6
  int v19; // r9
  int v20; // r7
  int v21; // r11
  int v22; // r0
  float v23; // s0
  float v24; // s2
  float v25; // s6
  float v26; // s4
  float v27; // s8
  float v28; // s0
  int v29; // r0
  bool v30; // zf

  v10 = a2;
  v11 = *a8 - a3;
  v12 = a8[1] - a4;
  result = 1;
  if ( (float)((float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)((float)(a8[2] - a5) * (float)(a8[2] - a5))) >= 0.0001 )
  {
    v14 = a7;
    v15 = a2 == 0;
    if ( a2 )
      v15 = a2 == a7;
    if ( !v15 )
    {
      v16 = 0;
      v17 = 0;
      do
      {
        if ( v16 >= *a9 )
          break;
        v18 = *(_DWORD *)(v10 + 68);
        v19 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v20 = v19;
            if ( v19 >= v18 )
            {
              v14 = a7;
              return v10 == v14;
            }
            if ( *(_DWORD *)(v10 + 4 * v19) != v17 )
              break;
            ++v19;
          }
          ++v19;
          v21 = *(_DWORD *)(v10 + 52 + 4 * v20);
          v22 = *(_DWORD *)(v10 + 52 + 4 * ((v20 + 1) % v18));
          v23 = *(float *)(v21 + 4);
          v24 = *(float *)(v21 + 8);
          v25 = *(float *)(v22 + 4) - v23;
          v26 = *(float *)(v22 + 8) - v24;
          v27 = (float)((float)(v12 * (float)(a3 - v23)) - (float)(v11 * (float)(a4 - v24)))
              / (float)((float)(v12 * v25) - (float)(v11 * v26));
          if ( v27 >= 0.1 && v27 <= 0.9 )
          {
            if ( v11 > -0.000001 && v11 < 0.000001 )
              v28 = (float)((float)(v24 + (float)(v26 * v27)) - a4) / v12;
            else
              v28 = (float)((float)(v23 + (float)(v25 * v27)) - a3) / v11;
            if ( v28 < 0.0 || v28 > 1.0 )
              v20 = -1;
            if ( v20 != -1 )
              break;
          }
        }
        v14 = a7;
        if ( v20 < 0 )
          break;
        v17 = *(_DWORD *)(v10 + 4 * v20);
        v29 = *(_DWORD *)(v10 + 4 * v20 + 72);
        if ( v29 )
          v10 = *(_DWORD *)(v10 + 4 * v20 + 72);
        if ( !v10 )
          break;
        ++v16;
        v30 = v10 == a7;
        if ( v10 != a7 )
          v30 = v29 == 0;
      }
      while ( !v30 );
    }
    return v10 == v14;
  }
  return result;
}
