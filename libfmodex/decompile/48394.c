/*
 * func-name: sub_48394
 * func-address: 0x48394
 * export-type: decompile
 * callers: 0x48458, 0x48464, 0x49ba4, 0x4aed4
 * callees: none
 */

int __fastcall sub_48394(int a1, int a2, _DWORD *a3, int *a4)
{
  _DWORD *v4; // r0
  int v5; // r4
  unsigned int v6; // r12
  int v7; // r4
  char *v8; // r7
  int v9; // r5
  unsigned int v10; // r1
  bool v11; // cc
  bool v12; // zf

  v4 = *(_DWORD **)(*(_DWORD *)(a1 + 356) + 4 * a2);
  if ( (*v4 & 1) == 0 )
    return 25;
  v5 = 8;
  while ( 1 )
  {
    v6 = *(_DWORD *)((char *)v4 + v5);
    v7 = v5 + 4;
    v8 = (char *)v4 + v7;
    v9 = (v6 >> 1) & 0xFFFFFF;
    v10 = v6 >> 25;
    v5 = v9 + v7;
    v11 = v6 >> 25 > 9;
    if ( v6 >> 25 != 9 )
      v11 = (v6 >> 25) - 6 > 1;
    if ( !v11 )
      break;
    v12 = v10 == 10;
    if ( v10 != 10 )
      v12 = v10 == 11;
    if ( v12 )
      break;
    if ( (v6 & 1) == 0 )
      return 25;
  }
  *a3 = v8;
  if ( a4 )
    *a4 = v9;
  return 0;
}
