/*
 * func-name: _ZNK14rglTerrain_map13get_height_atE7rglVec2RfRi
 * func-address: 0x64d20
 * export-type: decompile
 * callers: 0x5fe0c, 0x65324, 0xd0618, 0xded48, 0x1555e0
 * callees: 0x512b0
 */

int __fastcall rglTerrain_map::get_height_at(float *a1, float a2, float a3, float *a4, int *a5)
{
  int v7; // r7
  float v8; // s2
  float v9; // s18
  float v10; // s0
  float v11; // s6
  int v12; // r0
  int v13; // r1
  float v14; // s2
  int v15; // r4
  int v16; // r0
  int v17; // r1
  float v18; // r6
  float v19; // s0
  float v20; // s2
  float v21; // r2
  int v22; // r1
  int result; // r0
  float v24; // s6
  float v25; // s4
  float v26; // s8
  float v27; // s6
  float *v28; // r1
  float v29; // s0
  float v30; // s2
  int v31; // r0
  float v32; // s6
  float *v33; // r1

  v7 = 0;
  v8 = 1.0 / a1[7];
  v9 = a3 * v8;
  v10 = a2 * v8;
  v11 = a2 * v8;
  if ( (float)(a2 * v8) <= 0.0 )
    v11 = v10 + -1.0;
  v12 = (int)v11;
  if ( (int)v11 >= 0 )
  {
    v13 = *((_DWORD *)a1 + 5);
    if ( v12 >= v13 )
      v12 = v13 - 1;
    v7 = v12;
  }
  v14 = a3 * v8;
  v15 = 0;
  if ( v9 <= 0.0 )
    v14 = v9 + -1.0;
  v16 = (int)v14;
  if ( (int)v14 >= 0 )
  {
    v17 = *((_DWORD *)a1 + 6);
    if ( v16 >= v17 )
      v16 = v17 - 1;
    v15 = v16;
  }
  v18 = fmodf(v10, 1.0);
  v19 = fmodf(v9, 1.0);
  v20 = v18;
  *a5 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 4 * v7) + 16 * v15 + 8);
  v21 = *a1;
  v22 = *(_DWORD *)(*(_DWORD *)a1 + 4 * v7);
  result = v22 + 16 * v15;
  if ( (*(_BYTE *)(result + 4) & 2) != 0 )
  {
    if ( v18 > v19 )
    {
      v24 = *(float *)result;
      v20 = 1.0 - v18;
      result = *(_DWORD *)(LODWORD(v21) + 4 * v7 + 4) + 16 * v15;
      v25 = *(float *)result;
      v26 = *(float *)(result + 16);
      v27 = v24 - *(float *)result;
LABEL_18:
      *a4 = (float)(v25 + (float)(v20 * v27)) + (float)(v19 * (float)(v26 - v25));
      return result;
    }
    v28 = (float *)(v22 + 16 * (v15 + 1));
    v29 = (float)(1.0 - v19) * (float)(*(float *)result - *v28);
    v30 = *v28 + (float)(v18 * (float)(*(float *)(*(_DWORD *)(LODWORD(v21) + 4 * v7 + 4) + 16 * (v15 + 1)) - *v28));
  }
  else
  {
    if ( (float)(1.0 - v18) > v19 )
    {
      v25 = *(float *)result;
      v26 = *(float *)(result + 16);
      v27 = *(float *)(*(_DWORD *)(LODWORD(v21) + 4 * v7 + 4) + 16 * v15) - *(float *)result;
      goto LABEL_18;
    }
    v31 = *(_DWORD *)(LODWORD(v21) + 4 * v7 + 4);
    v32 = *(float *)(v22 + 16 * (v15 + 1));
    v33 = (float *)(v31 + 16 * (v15 + 1));
    v29 = (float)(1.0 - v19) * (float)(*(float *)(v31 + 16 * v15) - *v33);
    v30 = *v33 + (float)((float)(1.0 - v18) * (float)(v32 - *v33));
  }
  *a4 = v30 + v29;
  result = *(_DWORD *)(*(_DWORD *)a1 + 4 * v7) + 16 * v15;
  if ( (*(_BYTE *)(result + 4) & 1) != 0 )
  {
    result = *(_DWORD *)(result + 12);
    *a5 = result;
  }
  return result;
}
