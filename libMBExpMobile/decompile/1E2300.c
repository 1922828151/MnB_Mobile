/*
 * func-name: _ZrsR12rglIO_StreamR13rglVertex_key
 * func-address: 0x1e2300
 * export-type: decompile
 * callers: 0x1dda20
 * callees: 0xaaedc
 */

int __fastcall operator>>(int a1, int a2)
{
  int v4; // r3
  unsigned int v5; // r2
  int v6; // r0
  signed int v7; // r7
  int v8; // r5
  int v9; // r6
  int v10; // r0
  int v11; // r0
  int v12; // r3
  int v13; // r1
  unsigned int v14; // r2
  int v15; // r0
  signed int v16; // r7
  int v17; // r6
  int v18; // r5
  int v19; // r0
  int v20; // r0
  unsigned int v22; // [sp+0h] [bp-28h] BYREF
  unsigned int v23; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a1 + 64))(a1, &v23);
  v5 = -1431655765 * ((*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) >> 2);
  v6 = v23;
  if ( v5 >= v23 )
  {
    if ( v5 > v23 )
      *(_DWORD *)(a2 + 4) = *(_DWORD *)a2 + 12 * v23;
  }
  else
  {
    std::vector<rglTrueVec3>::_M_default_append((void **)a2, v23 - v5, v5, v4);
    v6 = v23;
  }
  if ( v6 >= 1 )
  {
    v7 = 0;
    v8 = 4;
    do
    {
      v9 = *(_DWORD *)a2 + v8;
      v10 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 84))(a1, v9 - 4);
      v11 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v10 + 84))(v10, v9);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v11 + 84))(v11, v9 + 4);
      v8 += 12;
      ++v7;
    }
    while ( v7 < (int)v23 );
  }
  (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a1 + 64))(a1, &v22);
  v13 = *(_DWORD *)(a2 + 12);
  v14 = -1431655765 * ((*(_DWORD *)(a2 + 16) - v13) >> 2);
  v15 = v22;
  if ( v14 >= v22 )
  {
    if ( v14 > v22 )
      *(_DWORD *)(a2 + 16) = v13 + 12 * v22;
  }
  else
  {
    std::vector<rglTrueVec3>::_M_default_append((void **)(a2 + 12), v22 - v14, v14, v12);
    v15 = v22;
  }
  if ( v15 >= 1 )
  {
    v16 = 0;
    v17 = 4;
    do
    {
      v18 = *(_DWORD *)(a2 + 12) + v17;
      v19 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 84))(a1, v18 - 4);
      v20 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v19 + 84))(v19, v18);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v20 + 84))(v20, v18 + 4);
      v17 += 12;
      ++v16;
    }
    while ( v16 < (int)v22 );
  }
  return a1;
}
