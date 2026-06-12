/*
 * func-name: _ZrsR12rglIO_StreamR11rglManifold
 * func-address: 0x312454
 * export-type: decompile
 * callers: 0x30d62c
 * callees: 0xe34fc, 0x1070c0, 0x1072f8
 */

int __fastcall operator>>(int a1, unsigned int *a2)
{
  unsigned int v4; // r2
  int v5; // r0
  int v6; // r5
  signed int v7; // r7
  int v8; // r6
  int v9; // r0
  int v10; // r0
  int v11; // r0
  unsigned int v12; // r1
  int *v13; // r11
  unsigned int v14; // r2
  int v15; // r0
  int v16; // r0
  signed int v17; // r10
  int v18; // r9
  int v19; // r7
  int v20; // r6
  unsigned int v22; // [sp+4h] [bp-2Ch] BYREF
  unsigned int v23; // [sp+8h] [bp-28h] BYREF

  (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a1 + 64))(a1, &v23);
  v4 = 954437177 * ((int)(a2[1] - *a2) >> 2);
  v5 = v23;
  if ( v4 >= v23 )
  {
    if ( v4 > v23 )
      a2[1] = *a2 + 36 * v23;
  }
  else
  {
    std::vector<rglManifold_vertex>::_M_default_append(a2, v23 - v4);
    v5 = v23;
  }
  if ( v5 >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = *a2 + v6;
      v9 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 84))(a1, v8);
      v10 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 84))(v9, v8 + 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v10 + 84))(v10, v8 + 8);
      ++v7;
      v11 = *a2 + v6;
      v6 += 36;
      *(_DWORD *)(v11 + 32) = -1082130432;
    }
    while ( v7 < (int)v23 );
  }
  (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a1 + 64))(a1, &v22);
  v13 = (int *)(a2 + 3);
  v12 = a2[3];
  v14 = -252645135 * ((int)(a2[4] - v12) >> 3);
  v15 = v22;
  if ( v14 >= v22 )
  {
    if ( v14 > v22 )
      a2[4] = v12 + 136 * v22;
  }
  else
  {
    std::vector<rglManifold_face>::_M_default_append((int)(a2 + 3), v22 - v14);
    v15 = v22;
  }
  if ( v15 >= 1 )
  {
    v16 = *v13;
    v17 = 0;
    v18 = 4;
    do
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, v16 + 136 * v17 + 36);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, *v13 + 136 * v17 + 104);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, *v13 + 136 * v17);
      v16 = *v13;
      v19 = v18;
      v20 = 0;
      if ( *(int *)(*v13 + 136 * v17) >= 1 )
      {
        do
        {
          (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, v16 + v19);
          v16 = *v13;
          v19 += 4;
          ++v20;
        }
        while ( v20 < *(_DWORD *)(*v13 + 136 * v17) );
      }
      ++v17;
      v18 += 136;
    }
    while ( v17 < (int)v22 );
  }
  rglManifold::recompute((rglManifold *)a2);
  return a1;
}
