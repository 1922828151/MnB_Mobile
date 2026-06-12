/*
 * func-name: sub_7C27C
 * func-address: 0x7c27c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_7C27C(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 4) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 4) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 4) = 0;
  }
  return result;
}
