/*
 * func-name: sub_56F14
 * func-address: 0x56f14
 * export-type: decompile
 * callers: 0x57514
 * callees: 0x2be24, 0x54498, 0x56c38
 */

int __fastcall sub_56F14(int a1)
{
  bool v2; // zf

  *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) = 0;
  sub_54498(a1, 0);
  if ( !*(_BYTE *)(a1 + 2185) )
  {
    do
    {
      sub_56C38(a1, 0);
      v2 = *(_BYTE *)(a1 + 2185) == 0;
      *(_DWORD *)(*(_DWORD *)(a1 + 32) + 272) += *(_DWORD *)(a1 + 1276);
    }
    while ( v2 );
  }
  sub_2BE24(a1);
  return 0;
}
