/*
 * func-name: sub_6A68C
 * func-address: 0x6a68c
 * export-type: decompile
 * callers: 0x6aa68
 * callees: 0x6a66c
 */

int __fastcall sub_6A68C(int a1, int a2)
{
  int v2; // r4
  int result; // r0

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( a2 )
  {
    if ( *(_BYTE *)(v2 + 277) )
    {
      return 0;
    }
    else
    {
      result = sub_6A66C(v2, a2);
      if ( !result )
        *(_BYTE *)(v2 + 277) = 1;
    }
  }
  else
  {
    result = sub_6A66C(v2, 0);
    if ( !result )
      *(_BYTE *)(v2 + 277) = 0;
  }
  return result;
}
