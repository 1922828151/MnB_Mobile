/*
 * func-name: sub_355DC
 * func-address: 0x355dc
 * export-type: decompile
 * callers: 0x3fa20, 0x3fc9c, 0xa2d0c
 * callees: none
 */

int __fastcall sub_355DC(int a1, _DWORD *a2)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r3
  _DWORD *v5; // t1
  int v6; // r2
  int v7; // r12

  if ( !a2 )
    return 37;
  v5 = *(_DWORD **)(a1 + 24);
  v3 = (_DWORD *)(a1 + 24);
  v4 = v5;
  v6 = 0;
  for ( *a2 = 0; v4 != v3; *a2 = v6 )
  {
    v7 = v4[2];
    v4 = (_DWORD *)*v4;
    v6 += *(_DWORD *)(v7 + 296);
  }
  return 0;
}
