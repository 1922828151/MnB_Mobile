/*
 * func-name: sub_30744
 * func-address: 0x30744
 * export-type: decompile
 * callers: 0x23d98, 0x24054, 0x31ae8
 * callees: none
 */

int __fastcall sub_30744(int a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r12
  int result; // r0
  _DWORD *v6; // r12
  int v7; // r3
  int v8; // r4

  v3 = a1 + 88 * a2;
  v4 = *(_DWORD *)(v3 + 24);
  if ( !v4 )
    return 37;
  result = 0;
  *(_DWORD *)(v4 + 24 * a3) = 0;
  v6 = (_DWORD *)(v4 + 24 * a3);
  v6[1] = 0;
  v6[3] = 0;
  v6[2] = 16 << a2;
  v7 = *(_DWORD *)(v3 + 24);
  v8 = v7 + 24 * a3;
  *(_DWORD *)(v8 + 20) = 0;
  if ( !v7 )
    return 37;
  *(_DWORD *)(v8 + 16) = 0;
  return result;
}
