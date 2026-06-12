/*
 * func-name: sub_BD3DC
 * func-address: 0xbd3dc
 * export-type: decompile
 * callers: 0xbd434, 0xbd7c4
 * callees: 0xb97dc
 */

int __fastcall sub_BD3DC(int result, int a2, int a3)
{
  int *v4; // r5
  int i; // r4

  v4 = (int *)result;
  if ( a3 )
  {
    for ( i = 0; i != a3; ++i )
    {
      result = sub_B97DC(v4, 8u);
      *(_BYTE *)(a2 + i) = result;
    }
  }
  return result;
}
