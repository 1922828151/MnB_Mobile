/*
 * func-name: _ZN11rglManifold22line_to_point_is_clearEi7rglVec2iRKS0_ii
 * func-address: 0x1c7b60
 * export-type: decompile
 * callers: 0x1c79a4, 0x1c7f08
 * callees: 0x3a1134
 */

bool __fastcall rglManifold::line_to_point_is_clear(
        _DWORD *a1,
        int a2,
        float a3,
        float a4,
        int a5,
        float *a6,
        int a7,
        int a8)
{
  int v9; // r4
  _DWORD *v10; // r7
  int v11; // lr
  int v12; // r0
  _DWORD *v13; // r1
  int v14; // r7
  int v15; // r6
  bool v16; // zf
  _BOOL4 result; // r0
  int v18; // r1
  float v21; // s22
  float v22; // s20
  int v23; // r0
  int v24; // r11
  int v25; // r3
  int v26; // r0
  int v27; // r10
  int v28; // r9
  int v29; // r6
  int v30; // r7
  int v31; // r1
  int v32; // r0
  float *v33; // r2
  float *v34; // r0
  float v35; // s4
  float v36; // s8
  float v37; // s6
  float v38; // s2
  float v39; // s0
  int v40; // r2
  int v41; // r1
  int v42; // [sp+8h] [bp-80h]
  bool v43; // [sp+Ch] [bp-7Ch]
  int v44; // [sp+10h] [bp-78h]
  int v45; // [sp+14h] [bp-74h]
  int v46; // [sp+18h] [bp-70h]

  v9 = a1[3];
  v10 = (_DWORD *)(v9 + 136 * a2);
  v11 = -1;
  v12 = v10[18];
  v13 = (_DWORD *)(v9 + 136 * a5);
  if ( v12 == 99999999 )
  {
    v12 = v10[19];
    v11 = v10[20];
  }
  v14 = -2;
  v15 = v13[18];
  if ( v15 == 99999999 )
  {
    v14 = v13[20];
    v15 = v13[19];
    if ( v14 < 0 )
      v14 = -2;
  }
  if ( v12 == v15 )
    goto LABEL_11;
  v16 = v12 == v14;
  if ( v12 != v14 )
    v16 = v11 == v15;
  if ( v16 || (result = 0, v11 == v14) )
  {
LABEL_11:
    v18 = -1;
    if ( (a5 | a2) >= 0 )
    {
      result = 1;
      v21 = *a6 - a3;
      v22 = a6[1] - a4;
      if ( (float)((float)(v21 * v21) + (float)(v22 * v22)) < 0.0001 )
        return result;
      v23 = 0;
      v24 = -1;
      v25 = a2;
      v45 = 0;
LABEL_18:
      v44 = v25;
      v43 = v25 < 0 || v25 == a5;
      while ( v45 < a8 && (((unsigned __int8)(v43 | v23) ^ 1) & 1) != 0 )
      {
        v27 = 17 * v25;
        v28 = 0;
        v29 = *(_DWORD *)(v9 + 136 * v25);
        v42 = v23;
        ++v45;
        v46 = -1;
        while ( 1 )
        {
          v30 = v28;
          v31 = -1;
          if ( v28 >= v29 )
            break;
          v32 = v9 + 136 * v25;
          if ( *(_DWORD *)(v32 + 4 * v28 + 20) == v24 )
          {
            ++v28;
          }
          else
          {
            ++v28;
            v33 = (float *)(*a1 + 36 * *(_DWORD *)(v32 + 4 + 4 * ((v30 + 1) % v29)));
            v34 = (float *)(*a1 + 36 * *(_DWORD *)(v32 + 4 + 4 * v30));
            v35 = v34[1];
            v36 = *v33 - *v34;
            v37 = v33[1] - v35;
            v38 = (float)((float)(v22 * (float)(a3 - *v34)) - (float)(v21 * (float)(a4 - v35)))
                / (float)((float)(v22 * v36) - (float)(v21 * v37));
            if ( v21 > -0.001 && v21 < 0.001 )
              v39 = (float)((float)(v35 - a4) + (float)(v37 * v38)) / v22;
            else
              v39 = (float)((float)(*v34 - a3) + (float)(v36 * v38)) / v21;
            if ( v38 >= 0.07 && v38 <= 0.93 )
            {
              if ( v39 < 0.0 || v39 > 1.0 )
              {
                if ( v39 >= -0.1 )
                  v46 = v30;
              }
              else if ( v30 != -1 )
              {
                v31 = v30;
                if ( v39 >= 0.0 && v39 <= 1.0 )
                  break;
              }
            }
          }
        }
        if ( v31 < 0 && v46 >= 0 )
          v31 = v46;
        v25 = v44;
        v23 = 1;
        if ( v31 >= 0 )
        {
          v40 = v9 + 8 * v27 + 4 * v31;
          v23 = 1;
          v41 = *(_DWORD *)(v40 + 40);
          v24 = *(_DWORD *)(v40 + 20);
          if ( v41 >= 0 && *(float *)(v40 + 56) <= 100.0 )
          {
            v26 = 0;
            if ( (*(_DWORD *)(v9 + 136 * v41 + 36) & a7) == a7 )
              v25 = *(_DWORD *)(v40 + 40);
            else
              v26 = 1;
            v23 = v42 | v26;
            goto LABEL_18;
          }
        }
      }
      v18 = v25;
    }
    return v18 == a5;
  }
  return result;
}
