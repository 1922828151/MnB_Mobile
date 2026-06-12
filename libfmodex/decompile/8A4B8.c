/*
 * func-name: sub_8A4B8
 * func-address: 0x8a4b8
 * export-type: decompile
 * callers: 0x8a924
 * callees: 0xa9238
 */

int __fastcall sub_8A4B8(int a1, int a2)
{
  int v2; // r2

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( *(_DWORD *)(v2 + 49464) )
    sub_A9238(a2, 0, 0x4000, (_DWORD)&loc_1403C * *(_DWORD *)(v2 + 49472));
  return 0;
}
