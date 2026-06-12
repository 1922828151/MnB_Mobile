/*
 * func-name: sub_B13B8
 * func-address: 0xb13b8
 * export-type: decompile
 * callers: 0xb1514, 0xb18d8, 0xb1b1c, 0xb218c, 0xb22cc
 * callees: 0x1244c
 */

int __fastcall sub_B13B8(int a1, int a2)
{
  int v2; // r5
  int v5; // r5
  int v6; // r1
  bool v7; // zf
  _DWORD *v8; // r2
  char *v9; // r1
  unsigned int v10; // r3
  unsigned int v11; // r1
  unsigned int v12; // r12
  _DWORD *v13; // r2
  int result; // r0
  int v15; // r2
  int v16; // r3
  int v17; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 )
  {
    if ( *(_DWORD *)(a2 + 12) )
      v15 = 1 - v2;
    else
      v15 = -v2;
    memmove(*(void **)a2, (const void *)(*(_DWORD *)a2 + 4 * v2), 4 * (v15 + *(_DWORD *)(a2 + 8)));
    v16 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 16) = 0;
    v5 = v16 - v2;
    *(_DWORD *)(a2 + 8) = v5;
  }
  else
  {
    v5 = *(_DWORD *)(a2 + 8);
  }
  v6 = *(_DWORD *)(a2 + 12);
  if ( 4 * (*(_DWORD *)(a2 + 4) - v5) == v6 )
    return 0;
  v7 = v6 == 0;
  v8 = *(_DWORD **)a2;
  v17 = 4 * (*(_DWORD *)(a2 + 4) - v5) - v6;
  v9 = (char *)&v8[v5] + v6;
  if ( !v7 )
    v8[v5] = __ROR4__((v8[v5] >> 8) & 0xFFFF00FF | (v8[v5] << 8) & 0xFF00FFFF, 16);
  if ( !(*(int (__fastcall **)(int, char *, int *, _DWORD))(a2 + 32))(a1, v9, &v17, *(_DWORD *)(a2 + 36)) )
    return 0;
  v10 = *(_DWORD *)(a2 + 8);
  v11 = 4 * v10 + v17 + *(_DWORD *)(a2 + 12);
  v12 = (v11 + 3) >> 2;
  if ( v10 < v12 )
  {
    v13 = (_DWORD *)(*(_DWORD *)a2 + 4 * v10);
    do
    {
      ++v10;
      *v13 = __ROR4__((*v13 >> 8) & 0xFFFF00FF | (*v13 << 8) & 0xFF00FFFF, 16);
      ++v13;
    }
    while ( v12 > v10 );
    v11 = v17 + *(_DWORD *)(a2 + 12) + 4 * *(_DWORD *)(a2 + 8);
  }
  result = 1;
  *(_DWORD *)(a2 + 12) = v11 & 3;
  *(_DWORD *)(a2 + 8) = v11 >> 2;
  return result;
}
