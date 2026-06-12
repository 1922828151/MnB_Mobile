/*
 * func-name: sub_3467C
 * func-address: 0x3467c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3467C(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 324) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 324) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 324) = 0;
  }
  return result;
}
