/*
 * func-name: sub_91480
 * func-address: 0x91480
 * export-type: decompile
 * callers: 0x92ca8
 * callees: 0xa9238
 */

int __fastcall sub_91480(_DWORD *a1, int a2)
{
  _DWORD *v2; // r7
  _DWORD *v4; // r5
  int i; // r4
  int v6; // t1

  v2 = a1;
  if ( a1 )
    v2 = a1 - 7;
  v4 = v2 + 254;
  for ( i = 0; i != 8; ++i )
  {
    v6 = v4[1];
    ++v4;
    if ( v6 )
      sub_A9238(a2, 0, 0x4000, 4 * v4[40]);
  }
  if ( v2[345] )
    sub_A9238(a2, 0, 0x4000, 4 * v2[377]);
  if ( v2[423] )
    sub_A9238(a2, 0, 0x4000, 4 * v2[429]);
  if ( v2[424] )
    sub_A9238(a2, 0, 0x4000, 4 * v2[430]);
  if ( v2[398] )
    sub_A9238(a2, 0, 0x4000, 4 * v2[413]);
  if ( v2[74] )
    sub_A9238(a2, 0, 0x4000, 4 * (v2[76] + 4));
  return 0;
}
