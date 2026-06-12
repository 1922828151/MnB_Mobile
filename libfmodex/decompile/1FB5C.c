/*
 * func-name: sub_1FB5C
 * func-address: 0x1fb5c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1FB5C(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 98) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 98) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 98) = 0;
  }
  return result;
}
