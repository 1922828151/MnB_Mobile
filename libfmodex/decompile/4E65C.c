/*
 * func-name: sub_4E65C
 * func-address: 0x4e65c
 * export-type: decompile
 * callers: 0x4e2b0
 * callees: 0x4e3e4
 */

int __fastcall sub_4E65C(int a1, int a2)
{
  int v2; // r4
  int result; // r0

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( a2 )
  {
    if ( *(_BYTE *)(v2 + 292) )
    {
      return 0;
    }
    else
    {
      result = sub_4E3E4((_DWORD *)v2, a2);
      if ( !result )
        *(_BYTE *)(v2 + 292) = 1;
    }
  }
  else
  {
    result = sub_4E3E4((_DWORD *)v2, 0);
    if ( !result )
      *(_BYTE *)(v2 + 292) = 0;
  }
  return result;
}
