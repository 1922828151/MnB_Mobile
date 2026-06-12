/*
 * func-name: sub_6EB30
 * func-address: 0x6eb30
 * export-type: decompile
 * callers: 0x6efa4
 * callees: 0x2be24, 0x2bee0, 0x6e970
 */

int __fastcall sub_6EB30(int a1)
{
  bool v2; // zf

  *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) = 0;
  sub_2BEE0(a1, 0);
  if ( !*(_BYTE *)(a1 + 2185) )
  {
    do
    {
      sub_6E970(a1, 0);
      v2 = *(_BYTE *)(a1 + 2185) == 0;
      *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) += *(_DWORD *)(a1 + 1276);
    }
    while ( v2 );
  }
  sub_2BE24(a1);
  return 0;
}
