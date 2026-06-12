/*
 * func-name: sub_47F80
 * func-address: 0x47f80
 * export-type: decompile
 * callers: 0x47b84
 * callees: 0x47d18
 */

int __fastcall sub_47F80(int a1, int a2)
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
      result = sub_47D18(v2, a2);
      if ( !result )
        *(_BYTE *)(v2 + 292) = 1;
    }
  }
  else
  {
    result = sub_47D18(v2, 0);
    if ( !result )
      *(_BYTE *)(v2 + 292) = 0;
  }
  return result;
}
