/*
 * func-name: sub_5FC10
 * func-address: 0x5fc10
 * export-type: decompile
 * callers: 0x601d4
 * callees: 0x2be24, 0x2bee0, 0x5fa24
 */

int __fastcall sub_5FC10(int a1)
{
  bool v2; // zf

  *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) = 0;
  sub_2BEE0(a1, 0);
  if ( !*(_BYTE *)(a1 + 2185) )
  {
    do
    {
      sub_5FA24(a1, 0);
      v2 = *(_BYTE *)(a1 + 2185) == 0;
      *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) += *(_DWORD *)(a1 + 1276);
    }
    while ( v2 );
  }
  sub_2BE24(a1);
  return 0;
}
