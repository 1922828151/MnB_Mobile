/*
 * func-name: sub_3CA94
 * func-address: 0x3ca94
 * export-type: decompile
 * callers: 0x43400, 0xa36c4
 * callees: 0x11c9c, 0x3b140, 0x3ca6c
 */

int __fastcall sub_3CA94(int a1, _DWORD *a2)
{
  if ( !a2 )
    return 37;
  if ( a2[1] != -1 || sub_3B140(a1) )
    sub_3CA6C(a1, 1);
  else
    sub_3CA6C(a1, 0);
  memcpy((void *)(a1 + 25700), a2, 0x50u);
  return 0;
}
