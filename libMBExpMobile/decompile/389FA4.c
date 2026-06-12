/*
 * func-name: sub_389FA4
 * func-address: 0x389fa4
 * export-type: decompile
 * callers: none
 * callees: 0x355384, 0x3890fc
 */

int __fastcall sub_389FA4(int a1, wchar_t *a2, int a3)
{
  int v4; // r0
  int v7; // r7
  int v8; // r12
  int v9; // r3
  unsigned int v10; // r2
  char *v11; // r1
  int v12; // r3
  signed int v13; // r6
  signed int v14; // r0
  int v16; // r2
  int v17; // r3
  unsigned int v18; // r2

  v4 = *(_DWORD *)(a1 + 88);
  v7 = *(_DWORD *)(a1 + 44);
  if ( !v4 )
    sub_3890FC();
  if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v4 + 24))(v4) || (v7 & 0x10) == 0 || *(_BYTE *)(a1 + 69) )
    return sub_382FC4((_DWORD *)a1, a2, a3);
  v8 = *(_DWORD *)(a1 + 20);
  v9 = (*(_DWORD *)(a1 + 24) - v8) >> 2;
  if ( !*(_BYTE *)(a1 + 70) )
  {
    v10 = *(_DWORD *)(a1 + 64);
    if ( v10 > 1 )
      v9 = v10 - 1;
  }
  if ( v9 >= 1024 )
    v9 = 1024;
  if ( v9 > a3 )
    return sub_382FC4((_DWORD *)a1, a2, a3);
  v11 = *(char **)(a1 + 16);
  v12 = (int)a2;
  v13 = (v8 - (int)v11) >> 2;
  v14 = sub_355384((int *)(a1 + 36), v11, v13, v12, a3);
  if ( v14 == v13 + a3 )
  {
    v16 = *(_DWORD *)(a1 + 44);
    v17 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 4) = v17;
    *(_DWORD *)(a1 + 8) = v17;
    *(_DWORD *)(a1 + 12) = v17;
    if ( (v16 & 0x10) != 0 && (v18 = *(_DWORD *)(a1 + 64), v18 > 1) )
    {
      *(_DWORD *)(a1 + 20) = v17;
      *(_DWORD *)(a1 + 16) = v17;
      *(_DWORD *)(a1 + 24) = v17 + 4 * (v18 + 0x3FFFFFFF);
    }
    else
    {
      *(_DWORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)(a1 + 24) = 0;
    }
    *(_BYTE *)(a1 + 70) = 1;
  }
  if ( v13 >= v14 )
    return 0;
  else
    return v14 - v13;
}
