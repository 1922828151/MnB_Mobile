/*
 * func-name: _ZN9rglEntity29calculate_current_lod_qualityERK7rglVec3
 * func-address: 0x1d8c6c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::calculate_current_lod_quality(int result, float *a2)
{
  float v2; // s2
  int v3; // r2
  float v4; // s0
  float v5; // s4
  float v6; // s2
  float v7; // s4
  float v8; // [sp+4h] [bp-Ch] BYREF

  if ( *(_DWORD *)(result + 248) == *(_DWORD *)(result + 244) )
    return result;
  if ( dword_4511BC && edit_mode_lod_quality >= 0 )
  {
    v2 = flt_3A7F30[edit_mode_lod_quality];
  }
  else
  {
    v3 = *(_DWORD *)(result + 296);
    if ( !((unsigned __int8)v3 >> 4) )
    {
      v5 = *(float *)(result + 140) - a2[1];
      v6 = (float)((float)((float)(*(float *)(result + 136) - *a2) * (float)(*(float *)(result + 136) - *a2))
                 + (float)(v5 * v5))
         + (float)((float)(*(float *)(result + 144) - a2[2]) * (float)(*(float *)(result + 144) - a2[2]));
      v7 = 1.0;
      if ( v6 > 1.0 )
        v7 = v6;
      v4 = *(float *)(*(_DWORD *)(result + 4) + 840) * (float)(1.0 / v7);
      goto LABEL_11;
    }
    v2 = flt_3A7F30[((unsigned __int8)v3 >> 4) - 1];
  }
  v4 = v2 + -0.000005;
LABEL_11:
  v8 = v4;
  if ( !dword_4511BC || edit_mode_lod_quality != -2 )
    return (*(int (__fastcall **)(int, float *))(*(_DWORD *)result + 40))(result, &v8);
  return result;
}
