/*
 * func-name: sub_BCEA8
 * func-address: 0xbcea8
 * export-type: decompile
 * callers: none
 * callees: 0x12968, 0x6b170
 */

int *__fastcall sub_BCEA8(int a1, int a2, int *a3)
{
  int *v4; // r0
  int *v5; // r4
  int v6; // r3
  int *v7; // r3
  int v8; // r2
  int v9; // t1
  signed int v10; // r5
  char *v11; // r2
  signed int v12; // r3
  int *v13; // r1
  int v14; // r3
  signed int v15; // r2
  int *v16; // r2
  signed int v17; // r3
  int v18; // t1
  int *v19; // r8
  _DWORD *v20; // r9
  int *v21; // r11
  int v22; // r10
  int v23; // r1
  int v24; // r6
  int v25; // t1
  int v26; // r0
  int *v27; // r5
  int v28; // r12
  int v29; // r4
  int v30; // r2
  int v31; // r3
  int v32; // t1
  _BOOL4 v33; // r7
  _BOOL4 v34; // r7
  int v36; // [sp+4h] [bp-13Ch]
  int v37; // [sp+8h] [bp-138h]
  int *v38; // [sp+Ch] [bp-134h]
  char v39; // [sp+10h] [bp-130h] BYREF
  _BYTE v40[300]; // [sp+14h] [bp-12Ch] BYREF

  v4 = (int *)sub_6B170(a1, 1, 1052);
  v5 = v4;
  if ( !v4 )
    return v5;
  v6 = a3[210];
  v4[259] = (int)a3;
  v4[257] = v6;
  if ( *a3 <= 0 )
  {
    v10 = 2;
    v36 = 0;
    v4[256] = 2;
LABEL_6:
    v11 = &v39;
    v12 = 0;
    do
    {
      v13 = &a3[v12++];
      *((_DWORD *)v11 + 1) = v13 + 209;
      v11 += 4;
    }
    while ( v12 < v10 );
    qsort(v40, v10, 4u, (int (*)(const void *, const void *))sub_BC8A8);
    v14 = 0;
    v15 = 0;
    do
    {
      ++v15;
      v5[v14] = (*(_DWORD *)&v40[v14 * 4] - (int)(a3 + 209)) >> 2;
      ++v14;
    }
    while ( v15 < v10 );
    v16 = v5;
    v17 = 0;
    do
    {
      v18 = *v16++;
      v5[v18 + 65] = v17++;
    }
    while ( v17 < v10 );
    goto LABEL_12;
  }
  v7 = a3;
  v8 = 0;
  do
  {
    v9 = v7[1];
    ++v7;
    v8 += a3[v9 + 32];
  }
  while ( v7 != &a3[*a3] );
  v10 = v8 + 2;
  v36 = v8;
  v4[256] = v8 + 2;
  if ( v8 + 2 > 0 )
    goto LABEL_6;
  qsort(v40, v8 + 2, 4u, (int (*)(const void *, const void *))sub_BC8A8);
LABEL_12:
  switch ( a3[208] )
  {
    case 1:
      v5[258] = 256;
      break;
    case 2:
      v5[258] = 128;
      break;
    case 3:
      v5[258] = 86;
      break;
    case 4:
      v5[258] = 64;
      break;
    default:
      break;
  }
  if ( v36 > 0 )
  {
    v19 = a3 + 208;
    v20 = v5 + 192;
    v21 = a3 + 210;
    v22 = 0;
    v38 = v5;
    v37 = v5[257];
    do
    {
      v23 = 0;
      v25 = v21[1];
      ++v21;
      v24 = v25;
      v26 = v37;
      ++v22;
      v27 = v19;
      v28 = 1;
      v29 = 0;
      v30 = 0;
      do
      {
        v32 = v27[1];
        ++v27;
        v31 = v32;
        v33 = v32 > v23;
        if ( v32 >= v24 )
          v33 = 0;
        if ( v33 )
        {
          v29 = v30;
          v23 = v31;
        }
        v34 = v31 < v26;
        if ( v31 <= v24 )
          v34 = 0;
        if ( v34 )
          v28 = v30;
        ++v30;
        if ( v34 )
          v26 = v31;
      }
      while ( v30 <= v22 );
      v20[1] = v29;
      *(++v20 - 63) = v28;
    }
    while ( v22 != v36 );
    return v38;
  }
  return v5;
}
