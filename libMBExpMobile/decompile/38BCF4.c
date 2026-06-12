/*
 * func-name: sub_38BCF4
 * func-address: 0x38bcf4
 * export-type: decompile
 * callers: none
 * callees: 0x38b19c, 0x38b30c, 0x38bc34
 */

int __fastcall sub_38BCF4(int a1, int a2)
{
  char *v4; // r1
  char *v5; // r2
  int v7; // r0
  unsigned int v8; // r1
  int v9; // r2
  int v10; // r0
  int v11; // lr
  int v12; // r1
  int v13; // r3
  int v14; // r12
  int v15; // r0
  int v16; // r3
  int v17; // r2
  int v18; // r3
  unsigned int v19; // r2
  char v20[40]; // [sp+8h] [bp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 44) & 0x10) == 0 )
    return -1;
  if ( *(_BYTE *)(a1 + 69) )
  {
    if ( *(_BYTE *)(a1 + 80) )
    {
      v11 = *(_DWORD *)(a1 + 76);
      v12 = *(_DWORD *)(a1 + 60);
      v13 = *(_DWORD *)(a1 + 4);
      v14 = *(_DWORD *)(a1 + 8);
      v15 = *(_DWORD *)(a1 + 72);
      *(_DWORD *)(a1 + 12) = v11;
      if ( v14 == v13 )
        v16 = v15;
      else
        v16 = v15 + 1;
      *(_DWORD *)(a1 + 4) = v12;
      *(_DWORD *)(a1 + 72) = v16;
      *(_DWORD *)(a1 + 8) = v16;
      *(_BYTE *)(a1 + 80) = 0;
    }
    v7 = sub_38B30C(a1, a1 + 56);
    sub_38BC34((int)v20, a1, v7, 1, *(_DWORD *)(a1 + 56));
    if ( *(_QWORD *)v20 == -1 )
      return -1;
  }
  v4 = *(char **)(a1 + 16);
  v5 = *(char **)(a1 + 20);
  if ( v4 < v5 )
  {
    if ( a2 != -1 )
    {
      *v5 = a2;
      v4 = *(char **)(a1 + 16);
      v5 = (char *)(*(_DWORD *)(a1 + 20) + 1);
      *(_DWORD *)(a1 + 20) = v5;
    }
    if ( !sub_38B19C(a1, v4, v5 - v4) )
      return -1;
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
    goto LABEL_22;
  }
  v8 = *(_DWORD *)(a1 + 64);
  if ( v8 > 1 )
  {
    v9 = *(_DWORD *)(a1 + 60);
    v10 = *(_DWORD *)(a1 + 44) & 0x10;
    if ( v10 )
      --v8;
    else
      *(_DWORD *)(a1 + 20) = 0;
    if ( v10 )
    {
      *(_DWORD *)(a1 + 20) = v9;
      *(_DWORD *)(a1 + 16) = v9;
      *(_DWORD *)(a1 + 24) = v9 + v8;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = 0;
    }
    if ( !v10 )
      *(_DWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 4) = v9;
    *(_DWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 12) = v9;
    *(_BYTE *)(a1 + 70) = 1;
    if ( a2 != -1 )
      *(_BYTE *)(*(_DWORD *)(a1 + 20))++ = a2;
LABEL_22:
    if ( a2 == -1 )
      return 0;
    return a2;
  }
  v20[0] = a2;
  if ( a2 != -1 && !sub_38B19C(a1, v20, 1u) )
    return -1;
  *(_BYTE *)(a1 + 70) = 1;
  if ( a2 == -1 )
    return 0;
  return a2;
}
