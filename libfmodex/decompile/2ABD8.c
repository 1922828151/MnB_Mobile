/*
 * func-name: sub_2ABD8
 * func-address: 0x2abd8
 * export-type: decompile
 * callers: 0x96764
 * callees: 0x12938, 0xa8de8
 */

int __fastcall sub_2ABD8(_DWORD *a1, int *a2, int a3)
{
  bool v3; // zf
  int v5; // r3
  int v8; // r8
  int v9; // r2
  int v10; // r7
  int v11; // r10
  int v12; // r1
  int *v13; // r5
  int v14; // r6
  int v15; // r2
  int v16; // r0
  int v17; // r5
  int v18; // r1
  int v19; // r12
  size_t v20; // r2
  void *v21; // r0

  v3 = a2 == 0;
  if ( a2 )
    v3 = a3 == 0;
  v5 = v3;
  if ( v3 )
    return 37;
  v8 = a1[3];
  *a2 = v5;
  if ( v8 <= 0 )
  {
LABEL_21:
    v16 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1[2] * a3, "../src/fmod_historybuffer_pool.cpp", 153, 0);
    *a2 = v16;
    goto LABEL_22;
  }
  v9 = v5;
  while ( 1 )
  {
    v10 = v5 + a3;
    if ( v9 < v5 + a3 )
      break;
LABEL_20:
    v9 = ++v5;
    if ( v5 >= v8 )
      goto LABEL_21;
  }
  v11 = a1[4];
  if ( *(_DWORD *)(v11 + 8 * v9) || v9 >= v8 )
  {
    v5 = v9;
    goto LABEL_20;
  }
  v12 = v9;
  v13 = (int *)(v11 + 8 * (v9 + 1));
  while ( ++v12 != v10 )
  {
    v14 = *v13;
    v13 += 2;
    if ( v14 || v12 == v8 )
    {
      v5 = v12;
      goto LABEL_20;
    }
  }
  v15 = v10 - v9;
  if ( a3 != v15 )
    goto LABEL_20;
  if ( v5 >= v8 )
    goto LABEL_21;
  if ( v5 >= v10 )
  {
    v17 = 8 * v5;
    goto LABEL_35;
  }
  if ( v5 > v8 )
    return 33;
  v17 = 8 * v5;
  v18 = 0;
  v19 = v11 + 8 * v5;
  while ( 1 )
  {
    ++v5;
    *(_DWORD *)(v19 + v18) = v15;
    v18 += 8;
    if ( v5 == v10 )
      break;
    if ( v5 > v8 )
      return 33;
  }
LABEL_35:
  v20 = a1[2] * v15;
  v21 = *(void **)(v11 + v17 + 4);
  *a2 = (int)v21;
  memset(v21, 0, v20);
  v16 = *a2;
LABEL_22:
  if ( v16 )
    return 0;
  else
    return 43;
}
