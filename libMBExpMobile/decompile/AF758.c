/*
 * func-name: _ZN12rglGrid_node25merge_intersecting_bodiesERK7rglVec3S2_RK12rglDimensioniPP12rglBody_partRi
 * func-address: 0xaf758
 * export-type: decompile
 * callers: 0xaf574, 0x206c30
 * callees: 0x51b44
 */

int __fastcall rglGrid_node::merge_intersecting_bodies(
        int result,
        float *a2,
        float *a3,
        _DWORD *a4,
        int a5,
        int a6,
        int *a7)
{
  int *v7; // r7
  int v10; // r1
  int v11; // r2
  int v13; // r3
  int v14; // r11
  unsigned int v15; // r10
  _DWORD *v16; // r0
  float *v17; // r4
  float *v18; // r0
  float v19; // s0
  float v20; // s2
  unsigned int v21; // r0
  unsigned int v22; // r2
  int v23; // r7
  int v24; // r4
  int v25; // r6
  int v26; // [sp+8h] [bp-8028h]
  _DWORD v27[8189]; // [sp+Ch] [bp-8024h] BYREF

  v7 = (int *)result;
  v10 = *(_DWORD *)result;
  v11 = *(_DWORD *)(result + 4);
  v13 = 0;
  v14 = 0;
  if ( v11 == *(_DWORD *)result )
    goto LABEL_28;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  do
  {
    v26 = v13;
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = *(_DWORD **)(v10 + 4 * v15);
        if ( (v16[2] & a5) == 0 )
          break;
LABEL_18:
        ++v15;
        result = v11 - v10;
        if ( v15 >= (v11 - v10) >> 2 )
        {
          v13 = v26;
          goto LABEL_28;
        }
      }
      v17 = (float *)(*(int (__fastcall **)(_DWORD *))(*v16 + 44))(v16);
      v18 = (float *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*v7 + 4 * v15) + 48))(*(_DWORD *)(*v7 + 4 * v15));
      if ( *a4 )
      {
        if ( *a2 > *v18 || *v17 > *a3 || a2[1] > v18[1] || v17[1] > a3[1] || a2[2] > v18[2] )
        {
LABEL_17:
          v10 = *v7;
          v11 = v7[1];
          goto LABEL_18;
        }
        v19 = a3[2];
        v20 = v17[2];
      }
      else
      {
        if ( *a2 > *v18 || *v17 > *a3 || a2[1] > v18[1] )
          goto LABEL_17;
        v19 = a3[1];
        v20 = v17[1];
      }
      if ( v20 > v19 )
        goto LABEL_17;
      v10 = *v7;
      v13 = v26;
      v21 = *(_DWORD *)(*v7 + 4 * v15);
      if ( v26 < *a7 )
      {
        v22 = *(_DWORD *)(a6 + 4 * v26);
        if ( v21 >= v22 )
          break;
      }
      ++v15;
      v27[v14++] = v21;
      v11 = v7[1];
      result = v11 - v10;
      if ( v15 >= (v11 - v10) >> 2 )
        goto LABEL_28;
    }
    if ( v21 == v22 )
    {
      ++v15;
      v27[v14] = v21;
    }
    else
    {
      v27[v14] = v22;
    }
    v11 = v7[1];
    v13 = v26 + 1;
    ++v14;
    result = v11 - v10;
  }
  while ( v15 < (v11 - v10) >> 2 );
LABEL_28:
  if ( v13 >= *a7 )
  {
    v25 = a6;
  }
  else
  {
    v23 = v13;
    v24 = v13 + 1;
    v25 = a6;
    if ( *a7 > v13 + 1 )
      v24 = *a7;
    qmemcpy(&v27[v14], (const void *)(a6 + 4 * v13), 4 * (v24 - v13));
    result = v14 + v24;
    v14 = v14 + v24 - v23;
  }
  *a7 = v14;
  if ( v14 >= 1 )
  {
    result = 0;
    do
    {
      *(_DWORD *)(v25 + 4 * result) = v27[result];
      ++result;
    }
    while ( result < *a7 );
  }
  return result;
}
