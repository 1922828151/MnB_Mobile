/*
 * func-name: sub_5D3E8
 * func-address: 0x5d3e8
 * export-type: decompile
 * callers: 0x5d460
 * callees: 0x5bb24, 0x5d344
 */

int __fastcall sub_5D3E8(_DWORD *a1, int a2, unsigned int a3)
{
  unsigned int v5; // r3
  int v7; // s16

  v5 = a1[3178];
  if ( v5 != a3 )
  {
    if ( v5 > a3 )
    {
      v7 = a1[3191];
      sub_5BB24(a1, 0);
      v5 = a1[3178];
      a1[3191] = v7;
    }
    if ( a3 > v5 )
    {
      do
        sub_5D344((int)a1);
      while ( a3 > a1[3178] );
    }
  }
  return 0;
}
