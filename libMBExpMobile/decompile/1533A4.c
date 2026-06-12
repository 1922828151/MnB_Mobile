/*
 * func-name: _ZNSt6vectorIbSaIbEE13_M_insert_auxESt13_Bit_iteratorb
 * func-address: 0x1533a4
 * export-type: decompile
 * callers: 0x1426f0, 0x22ae24
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x389350
 */

int __fastcall std::vector<bool>::_M_insert_aux(int a1, int *a2, int a3, int a4)
{
  char *v7; // r0
  int **v8; // r11
  int v9; // r1
  int v10; // r2
  int v11; // r4
  int v12; // r7
  int v13; // r2
  int *v14; // r5
  int v15; // r4
  bool v16; // zf
  int v17; // r7
  int v18; // r6
  int v19; // r7
  int v20; // r1
  int v21; // r0
  int v22; // r0
  int result; // r0
  unsigned int v24; // r0
  int v25; // r1
  unsigned int v26; // r1
  unsigned int v28; // r0
  int v29; // r1
  int v30; // r7
  char *v31; // r0
  char *v32; // r6
  signed int v33; // r2
  int v34; // r4
  int *v35; // r6
  int v36; // r2
  int *v37; // r3
  int v38; // r4
  int v39; // r0
  int v40; // r1
  int v41; // r0
  int v42; // r0
  int *v43; // r4
  int v44; // r3
  int *v45; // r2
  int v46; // r0
  int v47; // r3
  int v48; // r1
  int v49; // r7
  int v50; // r6
  int v51; // r0
  int v52; // r7
  char *v53; // [sp+4h] [bp-2Ch]
  int v54; // [sp+8h] [bp-28h]

  v8 = (int **)(a1 + 8);
  v7 = *(char **)(a1 + 8);
  v9 = (int)v8[1];
  if ( v7 == (char *)v8[2] )
  {
    v24 = v9 - *(_DWORD *)(a1 + 4) + 8 * (_DWORD)&v7[-*(_DWORD *)a1];
    if ( v24 == 2147483616 )
      sub_389350("vector<bool>::_M_insert_aux");
    v25 = v24;
    if ( !v24 )
      v25 = 1;
    v26 = v24 + v25;
    v16 = v26 >= v24 && v26 <= 0x7FFFFFE0;
    v28 = v26 + 31;
    v29 = 0x3FFFFFF;
    v30 = 0;
    if ( v16 )
      v29 = v28 >> 5;
    v54 = v29;
    v31 = (char *)operator new(4 * v29);
    v32 = v31;
    v33 = (signed int)a2 - *(_DWORD *)a1;
    v34 = v33 >> 2;
    if ( v33 >> 2 )
      memmove(v31, *(const void **)a1, v33);
    v53 = v32;
    v35 = (int *)&v32[4 * v34];
    if ( a3 >= 1 )
    {
      v30 = 0;
      v36 = a3;
      v37 = a2;
      v38 = 0;
      do
      {
        v39 = 1 << v30;
        --v36;
        v40 = *v35;
        if ( (*v37 & (1 << v38)) != 0 )
          v41 = v40 | v39;
        else
          v41 = v40 & ~v39;
        *v35 = v41;
        if ( v38 == 31 )
          ++v37;
        v16 = v30++ == 31;
        if ( v16 )
        {
          ++v35;
          v30 = 0;
        }
        v42 = v38 + 1;
        if ( v38 == 31 )
          v42 = 0;
        v38 = v42;
      }
      while ( v36 > 0 );
    }
    v43 = v35;
    v44 = 1 << v30;
    v45 = (int *)(v30 + 1);
    v46 = *v35;
    if ( v30 == 31 )
    {
      v43 = v35 + 1;
      v45 = 0;
    }
    if ( a4 == 1 )
      v47 = v46 | v44;
    else
      v47 = v46 & ~v44;
    *v35 = v47;
    v48 = (int)&v8[1][2 * ((char *)*v8 - (char *)a2)] - a3;
    if ( v48 >= 1 )
    {
      do
      {
        v49 = 1 << (char)v45;
        v50 = a3 + 1;
        --v48;
        v51 = *v43;
        if ( (*a2 & (1 << a3)) != 0 )
          v52 = v51 | v49;
        else
          v52 = v51 & ~v49;
        *v43 = v52;
        if ( a3 == 31 )
          ++a2;
        v16 = v45 == (int *)((char *)&dword_1C + 3);
        v45 = (int *)((char *)v45 + 1);
        if ( v16 )
        {
          ++v43;
          v45 = 0;
        }
        if ( a3 == 31 )
          v50 = 0;
        a3 = v50;
      }
      while ( v48 > 0 );
    }
    *v8 = v43;
    v8[1] = v45;
    if ( *(_DWORD *)a1 )
      operator delete(*(void **)a1);
    *(_DWORD *)(a1 + 16) = &v53[4 * v54];
    result = 0;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)a1 = v53;
  }
  else
  {
    v10 = (int)v8[1] + 1;
    v11 = v10 / 32;
    v12 = v10 % 32;
    if ( v10 % 32 < 0 )
    {
      --v11;
      v12 += 32;
    }
    v13 = v9 - a3 + 8 * (v7 - (char *)a2);
    if ( v13 >= 1 )
    {
      v14 = &(*v8)[v11];
      do
      {
        v15 = v12 - 1;
        if ( !v12 )
          --v14;
        v16 = v9 == 0;
        if ( !v9 )
          v7 -= 4;
        --v9;
        if ( v16 )
          v9 = 31;
        if ( !v12 )
          v15 = 31;
        v17 = 1 << v15;
        --v13;
        v18 = *v14;
        if ( (*(_DWORD *)v7 & (1 << v9)) != 0 )
          v19 = v18 | v17;
        else
          v19 = v18 & ~v17;
        *v14 = v19;
        v12 = v15;
      }
      while ( v13 > 0 );
    }
    v20 = *a2;
    v21 = 1 << a3;
    if ( a4 == 1 )
      v22 = v20 | v21;
    else
      v22 = v20 & ~v21;
    *a2 = v22;
    result = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = result + 1;
    if ( result == 31 )
    {
      *(_DWORD *)(a1 + 12) = 0;
      result = *(_DWORD *)(a1 + 8) + 4;
      *(_DWORD *)(a1 + 8) = result;
    }
  }
  return result;
}
