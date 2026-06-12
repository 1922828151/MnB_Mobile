/*
 * func-name: _ZN7Mission21update_shadow_qualityERK7rglVec3RKf
 * func-address: 0x2b4938
 * export-type: decompile
 * callers: 0x2b4598
 * callees: none
 */

_DWORD *__fastcall Mission::update_shadow_quality(_DWORD *result, float *a2, float *a3)
{
  int v3; // r3
  float v4; // s0
  int v5; // r2
  unsigned int i; // r5
  float v7; // s2
  int v8; // r12
  int v9; // r6
  unsigned int j; // r2
  _DWORD *v11; // r6
  int v12; // r5
  int v13; // r7
  int v14; // r4
  bool v15; // zf
  float v16; // s18
  float v17; // s22
  float v18; // s20
  float v19; // s16
  float v20; // s15
  float v21; // s13
  float v22; // s15
  float v23; // s13

  *(float *)(*result + 840) = *a3
                            * (float)((float)((float)((float)(LODWORD(flt_3E6C3C) + LODWORD(flt_3E6C38)) * 0.5) / 1150.0)
                                    * (float)((float)(*(float *)&dword_451190 * 0.5) + 0.75));
  v3 = result[1];
  v4 = (float)((float)((float)(LODWORD(flt_3E6C3C) + LODWORD(flt_3E6C38)) * 0.5) / 1150.0) * flt_451194;
  if ( v3 >= 61 )
  {
    v5 = result[6];
    for ( i = 0; (int)i < v3; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
    v7 = 1.0;
    if ( (int)i < v3 )
    {
      v8 = 0;
LABEL_7:
      v9 = *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC)) + 1272);
      if ( v9
        && (float)((float)((float)(*(float *)(v9 + 136) - *a2) * (float)(*(float *)(v9 + 136) - *a2))
                 + (float)((float)(*(float *)(v9 + 140) - a2[1]) * (float)(*(float *)(v9 + 140) - a2[1]))) < 225.0 )
      {
        ++v8;
      }
      while ( (int)++i < v3 )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_7;
      }
      if ( v8 <= 24 )
      {
        if ( v8 >= 9 )
          v7 = (float)((float)((float)(v8 - 8) * -0.4) * 0.0625) + 1.0;
      }
      else
      {
        v7 = 0.6;
      }
    }
    v4 = v4 * v7;
  }
  j = 0;
  if ( v3 >= 1 )
  {
    for ( j = 0; (int)j < v3; ++j )
    {
      if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(result[6] + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)j < v3 )
  {
LABEL_23:
    v11 = (_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(result[6] + ((j >> 2) & 0x3FFFFFFC)));
    v12 = v11[318];
    if ( !v12 )
      goto LABEL_31;
    v13 = result[30];
    v14 = v11[2];
    v15 = v14 == v13;
    if ( v14 != v13 )
      v15 = v11[69] == v13;
    if ( v15 )
    {
      *(_DWORD *)(v12 + 320) = 1065353216;
    }
    else
    {
      v16 = *(float *)(v12 + 136);
      v17 = *(float *)(v12 + 140);
      v18 = *(float *)(v12 + 144);
      v19 = 0.0;
      v20 = 12.25;
      if ( (float)((float)((float)((float)(v16 - *a2) * (float)(v16 - *a2))
                         + (float)((float)(v17 - a2[1]) * (float)(v17 - a2[1])))
                 + (float)((float)(v18 - a2[2]) * (float)(v18 - a2[2]))) > 12.25 )
        v20 = (float)((float)((float)(v16 - *a2) * (float)(v16 - *a2))
                    + (float)((float)(v17 - a2[1]) * (float)(v17 - a2[1])))
            + (float)((float)(v18 - a2[2]) * (float)(v18 - a2[2]));
      v21 = v4 * (float)(12.25 / v20);
      *(float *)(v12 + 320) = v21;
      v22 = (float)(v21 * 4.0) + -0.4;
      if ( v22 >= 0.0 )
      {
        if ( v22 >= 1.0 )
          v22 = 1.0;
        v19 = v22;
      }
      *(float *)(v12 + 324) = v19;
      *(float *)(v12 + 328) = 1.0 - v19;
      if ( v21 <= 0.25 )
      {
        if ( v21 > 0.0225 )
        {
          v23 = (float)(v21 + -0.0225) / 0.2275;
          *(float *)(v12 + 324) = v23;
          *(float *)(v12 + 328) = 1.0 - v23;
          goto LABEL_31;
        }
        if ( v21 > 0.0009 )
        {
          *(_DWORD *)(v12 + 324) = 0;
          *(_DWORD *)(v12 + 328) = 1065353216;
          goto LABEL_31;
        }
        *(_DWORD *)(v12 + 324) = 0;
        if ( v21 > 0.000225 )
        {
          *(float *)(v12 + 328) = (float)(v21 + -0.000225) / 0.000675;
LABEL_31:
          while ( (signed int)++j < result[1] )
          {
            if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(result[6] + ((j >> 2) & 0x3FFFFFFC)) + 4) )
              goto LABEL_23;
          }
          return result;
        }
LABEL_30:
        *(_DWORD *)(v12 + 328) = 0;
        goto LABEL_31;
      }
    }
    *(_DWORD *)(v12 + 324) = 1065353216;
    goto LABEL_30;
  }
  return result;
}
