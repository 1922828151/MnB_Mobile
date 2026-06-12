/*
 * func-name: sub_2AA08
 * func-address: 0x2aa08
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_2AA08(_DWORD *a1, int a2)
{
  if ( a1[5] )
  {
    sub_A9238(a2, 0, 32, a1[3] * a1[2]);
    sub_A9238(a2, 0, 32, 8 * a1[3]);
  }
  return 0;
}
