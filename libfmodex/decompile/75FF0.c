/*
 * func-name: sub_75FF0
 * func-address: 0x75ff0
 * export-type: decompile
 * callers: none
 * callees: 0x2be24, 0x2bee0, 0x75e0c
 */

int __fastcall sub_75FF0(int a1)
{
  bool v2; // zf

  *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) = 0;
  sub_2BEE0(a1, 0);
  if ( !*(_BYTE *)(a1 + 2185) )
  {
    do
    {
      sub_75E0C(a1, 0);
      v2 = *(_BYTE *)(a1 + 2185) == 0;
      *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) += *(_DWORD *)(a1 + 1276);
    }
    while ( v2 );
  }
  sub_2BE24(a1);
  return 0;
}
