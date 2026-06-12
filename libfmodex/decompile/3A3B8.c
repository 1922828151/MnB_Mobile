/*
 * func-name: sub_3A3B8
 * func-address: 0x3a3b8
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_3A3B8(_DWORD *a1, int a2)
{
  int v4; // r12
  int i; // r4
  int v6; // r3

  if ( a1[2] )
  {
    sub_A9238(a2, 0, 32, 8 * a1[3]);
    v4 = a1[3];
    if ( v4 > 0 )
    {
      for ( i = 0; i < v4; ++i )
      {
        v6 = a1[2] + 8 * i;
        if ( *(_DWORD *)(v6 + 4) )
        {
          sub_A9238(a2, 0, 32, a1[4]);
          v4 = a1[3];
        }
      }
    }
  }
  return 0;
}
