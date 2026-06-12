/*
 * func-name: _ZN12rglScene_map22get_grid_points_on_rayERK7rglVec2S2_P11rglInt_vec2Ri
 * func-address: 0xae52c
 * export-type: decompile
 * callers: 0x5adac, 0x74c4c, 0x2d69a0, 0x2dd700, 0x325d90
 * callees: 0x512b0, 0x513d0, 0x516b8
 */

float __fastcall rglScene_map::get_grid_points_on_ray(int a1, float *a2, float *a3, _DWORD *a4, _DWORD *a5)
{
  float v7; // s18
  float v8; // s16
  float v9; // r0
  float v10; // s0
  unsigned int v11; // r10
  float v12; // s16
  int v13; // r0
  int v14; // r11
  float v15; // s20
  float v16; // s22
  float v17; // s18
  int v18; // r0
  int v19; // r1
  float v20; // s0
  float v21; // s0
  float v22; // r0
  _DWORD *v23; // r5
  int v24; // r1
  float result; // r0
  float v26; // s0
  float v27; // s2
  float v28; // s4
  float v29; // s6
  _DWORD *v30; // r2
  int v31; // r1
  int v32; // r2
  int v33; // r6
  _DWORD *v34; // r4
  float *v35; // r2
  float x; // [sp+0h] [bp-80h]
  float v38; // [sp+8h] [bp-78h]
  float v39; // [sp+Ch] [bp-74h]
  float v40; // [sp+10h] [bp-70h] BYREF
  float v41; // [sp+14h] [bp-6Ch]
  float v42[2]; // [sp+18h] [bp-68h]
  int v43; // [sp+20h] [bp-60h] BYREF
  int v44; // [sp+24h] [bp-5Ch]
  _DWORD v45[22]; // [sp+28h] [bp-58h]

  v7 = *a3 - *a2;
  v8 = a3[1] - a2[1];
  v39 = v8;
  v38 = v7;
  x = (float)(v7 * v7) + (float)(v8 * v8);
  v9 = sqrtf(x);
  if ( v9 <= 0.0 )
  {
    v10 = 1.0;
    v38 = 0.0;
  }
  else
  {
    v38 = v7 / v9;
    v10 = v8 / v9;
  }
  v11 = 0;
  v39 = v10;
  do
  {
    v12 = *(float *)((char *)&v38 + v11);
    v13 = -1;
    if ( v12 > 0.0 )
      v13 = 1;
    v45[v11 / 4] = v13;
    v14 = a1 + v11;
    v15 = *(float *)(a1 + v11 + 32);
    v42[v11 / 4] = fabsf(v15 / v12);
    v16 = *(float *)(a1 + v11 + 16);
    v17 = a2[v11 / 4];
    v18 = (int)floorf((float)(v17 - v16) / v15);
    *(int *)((char *)&v43 + v11) = v18 + 1;
    if ( v18 + 1 >= 0 )
    {
      v19 = *(_DWORD *)(v14 + 8) - 1;
      if ( v18 >= v19 )
        *(int *)((char *)&v43 + v11) = v19;
    }
    else
    {
      *(int *)((char *)&v43 + v11) = 0;
    }
    if ( v17 >= v16 )
    {
      v21 = *(float *)(v14 + 24);
      if ( v17 <= v21 )
      {
        v22 = fmodf(v17 - v16, v15);
        v20 = v22;
        if ( v12 > 0.0 )
          v20 = *(float *)(v14 + 32) - v22;
      }
      else
      {
        if ( v12 > 0.0 )
        {
          *(float *)((char *)&v40 + v11) = 1.0e10;
          goto LABEL_23;
        }
        v20 = v17 - v21;
      }
    }
    else
    {
      if ( v12 <= 0.0 )
      {
        *(float *)((char *)&v40 + v11) = 1.0e10;
        goto LABEL_23;
      }
      v20 = v16 - v17;
    }
    *(float *)((char *)&v40 + v11) = fabsf(v20 / v12);
LABEL_23:
    v11 += 4;
  }
  while ( v11 != 8 );
  v23 = a4;
  *a5 = 1;
  v24 = v44;
  *a4 = v43;
  a4[1] = v24;
  result = sqrtf(x);
  v26 = 0.0;
  v27 = result;
  while ( 1 )
  {
    v28 = v40;
    v29 = v41;
    if ( v27 <= (float)(v26 + v40) && v27 <= (float)(v26 + v41) )
      break;
    LODWORD(result) = v40 >= v41;
    v30 = (_DWORD *)((unsigned int)&v43 | (4 * LODWORD(result)));
    v31 = *v30 + v45[LODWORD(result)];
    *v30 = v31;
    v32 = (*a5)++;
    v33 = v44;
    v23[2 * v32] = v43;
    v34 = &v23[2 * v32];
    v35 = (float *)((unsigned int)&v40 | (4 * LODWORD(result)));
    v34[1] = v33;
    *(float *)((unsigned int)&v40 | (4 * (v28 < v29))) = *(float *)((unsigned int)&v40 | (4 * (v28 < v29))) - *v35;
    v26 = v26 + *v35;
    if ( v31 )
    {
      if ( v31 == *(_DWORD *)(a1 + 4 * LODWORD(result) + 8) - 1 )
      {
        *v35 = 1.0e10;
      }
      else
      {
        result = v42[LODWORD(result)];
        *v35 = result;
      }
    }
    else
    {
      *v35 = 1.0e10;
    }
  }
  return result;
}
