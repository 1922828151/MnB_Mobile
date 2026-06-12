/*
 * func-name: sub_3B440
 * func-address: 0x3b440
 * export-type: decompile
 * callers: 0x41838
 * callees: 0x792a8
 */

int __fastcall sub_3B440(_BYTE *a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *a1 )
    {
      return 0;
    }
    else
    {
      result = sub_792A8();
      if ( !result )
        *a1 = 1;
    }
  }
  else
  {
    result = sub_792A8();
    if ( !result )
      *a1 = 0;
  }
  return result;
}
