/*
 * func-name: sub_389E70
 * func-address: 0x389e70
 * export-type: decompile
 * callers: none
 * callees: 0x355384, 0x3890fc
 */

int __fastcall sub_389E70(int a1, unsigned __int8 *a2, int a3)
{
  int v4; // r0
  int v7; // r7
  int v8; // r12
  int v9; // r3
  unsigned int v10; // r2
  char *v11; // r1
  int v12; // r3
  signed int v13; // r6
  int v14; // r5
  signed int v15; // r0
  int v17; // r2
  int v18; // r3
  unsigned int v19; // r2
  int v20; // [sp+0h] [bp-20h]

  v4 = *(_DWORD *)(a1 + 84);
  v7 = *(_DWORD *)(a1 + 44);
  if ( !v4 )
    sub_3890FC();
  if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v4 + 24))(v4) || (v7 & 0x10) == 0 || *(_BYTE *)(a1 + 69) )
    return sub_382DD4((_DWORD *)a1, a2, a3);
  v8 = *(_DWORD *)(a1 + 20);
  v9 = *(_DWORD *)(a1 + 24) - v8;
  if ( !*(_BYTE *)(a1 + 70) )
  {
    v10 = *(_DWORD *)(a1 + 64);
    if ( v10 > 1 )
      v9 = v10 - 1;
  }
  if ( v9 >= 1024 )
    v9 = 1024;
  if ( v9 > a3 )
    return sub_382DD4((_DWORD *)a1, a2, a3);
  v11 = *(char **)(a1 + 16);
  v12 = (int)a2;
  v20 = a3;
  v13 = v8 - (_DWORD)v11;
  v14 = v8 - (_DWORD)v11 + a3;
  v15 = sub_355384((int *)(a1 + 36), v11, v8 - (_DWORD)v11, v12, v20);
  if ( v15 == v14 )
  {
    v17 = *(_DWORD *)(a1 + 44);
    v18 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 4) = v18;
    *(_DWORD *)(a1 + 8) = v18;
    *(_DWORD *)(a1 + 12) = v18;
    if ( (v17 & 0x10) != 0 && (v19 = *(_DWORD *)(a1 + 64), v19 > 1) )
    {
      *(_DWORD *)(a1 + 20) = v18;
      *(_DWORD *)(a1 + 16) = v18;
      *(_DWORD *)(a1 + 24) = v18 + v19 - 1;
    }
    else
    {
      *(_DWORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)(a1 + 24) = 0;
    }
    *(_BYTE *)(a1 + 70) = 1;
  }
  if ( v13 >= v15 )
    return 0;
  else
    return v15 - v13;
}
