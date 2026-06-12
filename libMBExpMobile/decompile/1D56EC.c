/*
 * func-name: _Z26rgl_distance_between_partsPK12rglBody_partS1_
 * func-address: 0x1d56ec
 * export-type: decompile
 * callers: 0x1d56ec, 0x1d5a64
 * callees: 0x516b8, 0x51cd0, 0x1d56ec, 0x1d5bd4, 0x2131cc
 */

int __fastcall rgl_distance_between_parts(const rglBody_part *a1, const rglBody_part *a2)
{
  float v2; // s0
  float v5; // r0
  float v6; // s0
  float v7; // s2
  float v8; // s20
  float v9; // s18
  float v10; // s22
  float v11; // s16
  float v12; // r0
  float v13; // s14
  float v14; // s12
  float v15; // s1
  float v16; // s0
  float v17; // s4
  float v18; // s2
  float v19; // s6
  float v20; // s10
  float v21; // s8
  float v22; // s3
  float v24; // [sp+8h] [bp-50h] BYREF
  float v25; // [sp+Ch] [bp-4Ch]
  float v26; // [sp+10h] [bp-48h]
  float v27; // [sp+18h] [bp-40h] BYREF
  float v28; // [sp+1Ch] [bp-3Ch]
  float v29; // [sp+20h] [bp-38h]

  if ( (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a1 + 8))(a1) == 3 )
    _assert2();
  if ( (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a2 + 8))(a2) == 3 )
    _assert2();
  if ( !(*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a1 + 8))(a1) )
  {
    if ( !(*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a2 + 8))(a2) )
    {
      v5 = sqrtf(
             (float)((float)((float)(*((float *)a1 + 21) - *((float *)a2 + 21))
                           * (float)(*((float *)a1 + 21) - *((float *)a2 + 21)))
                   + (float)((float)(*((float *)a1 + 22) - *((float *)a2 + 22))
                           * (float)(*((float *)a1 + 22) - *((float *)a2 + 22))))
           + (float)((float)(*((float *)a1 + 23) - *((float *)a2 + 23))
                   * (float)(*((float *)a1 + 23) - *((float *)a2 + 23))));
      v6 = *((float *)a2 + 25);
      v7 = *((float *)a1 + 25);
      goto LABEL_23;
    }
    goto LABEL_11;
  }
  if ( (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a1 + 8))(a1) == 1 )
  {
    if ( !(*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a2 + 8))(a2) )
    {
      v8 = *((float *)a1 + 22) - *((float *)a1 + 18);
      v9 = *((float *)a1 + 21) - *((float *)a1 + 17);
      v10 = *((float *)a1 + 23) - *((float *)a1 + 19);
      v11 = sqrtf((float)((float)(v9 * v9) + (float)(v8 * v8)) + (float)(v10 * v10));
      v12 = sqrtf((float)((float)(v9 * v9) + (float)(v8 * v8)) + (float)(v10 * v10));
      if ( v12 <= 0.0 )
      {
        v13 = 0.0;
        v14 = 1.0;
        v15 = 0.0;
      }
      else
      {
        v13 = v10 * (float)(1.0 / v12);
        v14 = v8 * (float)(1.0 / v12);
        v15 = v9 * (float)(1.0 / v12);
      }
      v16 = *((float *)a1 + 17);
      v17 = *((float *)a2 + 21);
      v18 = *((float *)a1 + 18);
      v19 = *((float *)a2 + 22);
      v20 = *((float *)a1 + 19);
      v21 = *((float *)a2 + 23);
      v22 = (float)((float)(v15 * (float)(v17 - v16)) + (float)(v14 * (float)(v19 - v18)))
          + (float)(v13 * (float)(v21 - v20));
      if ( v22 >= 0.0 )
      {
        if ( v22 <= v11 )
        {
          v20 = v20 + (float)(v13 * v22);
          v18 = v18 + (float)(v14 * v22);
          v16 = v16 + (float)(v15 * v22);
        }
        else
        {
          v16 = *((float *)a1 + 21);
          v18 = *((float *)a1 + 22);
          v20 = *((float *)a1 + 23);
        }
      }
      v5 = sqrtf(
             (float)((float)(v20 - v21) * (float)(v20 - v21))
           + (float)((float)((float)(v18 - v19) * (float)(v18 - v19)) + (float)((float)(v16 - v17) * (float)(v16 - v17))));
      v6 = *((float *)a1 + 33);
      v7 = *((float *)a2 + 25);
      goto LABEL_23;
    }
    if ( (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a2 + 8))(a2) == 1 )
    {
      rgl_shortest_segment_between_lines((char *)a1 + 68, (char *)a1 + 84, (char *)a2 + 68, (char *)a2 + 84, &v27, &v24);
      v5 = sqrtf(
             (float)((float)((float)(v27 - v24) * (float)(v27 - v24)) + (float)((float)(v28 - v25) * (float)(v28 - v25)))
           + (float)((float)(v29 - v26) * (float)(v29 - v26)));
      v6 = *((float *)a2 + 33);
      v7 = *((float *)a1 + 33);
LABEL_23:
      v2 = v5 - (float)(v7 + v6);
      return LODWORD(v2);
    }
LABEL_11:
    v2 = COERCE_FLOAT(rgl_distance_between_parts(a2, a1));
    return LODWORD(v2);
  }
  if ( (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a1 + 8))(a1) == 2 )
    rgl_error("distance between quad - . function not implemented!");
  return LODWORD(v2);
}
