/*
 * func-name: sub_8327C
 * func-address: 0x8327c
 * export-type: decompile
 * callers: 0x83b0c
 * callees: 0xa9238
 */

int __fastcall sub_8327C(_DWORD *a1, int a2)
{
  _DWORD *v2; // r4

  v2 = a1;
  if ( a1 )
    v2 = a1 - 7;
  if ( v2[81] )
    sub_A9238(a2, 0, 0x4000, v2[83]);
  if ( v2[82] )
    sub_A9238(a2, 0, 0x4000, v2[84]);
  return 0;
}
