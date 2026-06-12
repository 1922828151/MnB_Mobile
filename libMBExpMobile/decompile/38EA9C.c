/*
 * func-name: sub_38EA9C
 * func-address: 0x38ea9c
 * export-type: decompile
 * callers: none
 * callees: 0x38df34, 0x38e0b0, 0x38e9dc
 */

int __fastcall sub_38EA9C(int a1, int a2)
{
  int v4; // r0
  char *v5; // r1
  char *v6; // r3
  unsigned int v7; // r2
  int v8; // r3
  int v9; // r1
  _DWORD *v10; // r3
  int v12; // r2
  int v13; // r3
  unsigned int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r0
  int v18; // r3
  char v19[40]; // [sp+8h] [bp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 44) & 0x10) == 0 )
    return -1;
  if ( *(_BYTE *)(a1 + 69) )
  {
    if ( *(_BYTE *)(a1 + 84) )
    {
      v15 = *(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 4);
      v16 = *(_DWORD *)(a1 + 60);
      v17 = *(_DWORD *)(a1 + 76);
      *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 80);
      v18 = v17 + 4 * (v15 != 0);
      *(_DWORD *)(a1 + 4) = v16;
      *(_DWORD *)(a1 + 76) = v18;
      *(_DWORD *)(a1 + 8) = v18;
      *(_BYTE *)(a1 + 84) = 0;
    }
    v4 = sub_38E0B0(a1, a1 + 56);
    sub_38E9DC((int)v19, a1, v4, 1, *(_DWORD *)(a1 + 56));
    if ( *(_QWORD *)v19 == -1 )
      return -1;
  }
  v5 = *(char **)(a1 + 16);
  v6 = *(char **)(a1 + 20);
  if ( v5 >= v6 )
  {
    v7 = *(_DWORD *)(a1 + 64);
    if ( v7 > 1 )
    {
      v8 = *(_DWORD *)(a1 + 60);
      v9 = *(_DWORD *)(a1 + 44) & 0x10;
      if ( v9 )
        v7 += 0x3FFFFFFF;
      else
        *(_DWORD *)(a1 + 20) = 0;
      if ( v9 )
      {
        *(_DWORD *)(a1 + 20) = v8;
        *(_DWORD *)(a1 + 16) = v8;
      }
      else
      {
        *(_DWORD *)(a1 + 16) = 0;
      }
      *(_DWORD *)(a1 + 4) = v8;
      *(_DWORD *)(a1 + 8) = v8;
      *(_DWORD *)(a1 + 12) = v8;
      if ( v9 )
        v8 += 4 * v7;
      else
        *(_DWORD *)(a1 + 24) = 0;
      if ( v9 )
        *(_DWORD *)(a1 + 24) = v8;
      *(_BYTE *)(a1 + 70) = 1;
      if ( a2 == -1 )
        return 0;
      v10 = *(_DWORD **)(a1 + 20);
      *v10 = a2;
      *(_DWORD *)(a1 + 20) = v10 + 1;
      return a2;
    }
    *(_DWORD *)v19 = a2;
    if ( a2 == -1 )
    {
      a2 = 0;
      goto LABEL_34;
    }
    if ( sub_38DF34(a1, v19, 1u) )
    {
LABEL_34:
      *(_BYTE *)(a1 + 70) = 1;
      return a2;
    }
    return -1;
  }
  if ( a2 != -1 )
  {
    *(_DWORD *)v6 = a2;
    v6 += 4;
    *(_DWORD *)(a1 + 20) = v6;
  }
  if ( !sub_38DF34(a1, v5, (v6 - v5) >> 2) )
    return -1;
  v12 = *(_DWORD *)(a1 + 44);
  v13 = *(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 4) = v13;
  *(_DWORD *)(a1 + 8) = v13;
  *(_DWORD *)(a1 + 12) = v13;
  if ( (v12 & 0x10) != 0 && (v14 = *(_DWORD *)(a1 + 64), v14 > 1) )
  {
    *(_DWORD *)(a1 + 20) = v13;
    *(_DWORD *)(a1 + 16) = v13;
    *(_DWORD *)(a1 + 24) = v13 + 4 * (v14 + 0x3FFFFFFF);
  }
  else
  {
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 24) = 0;
  }
  if ( a2 == -1 )
    return 0;
  return a2;
}
