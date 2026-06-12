/*
 * func-name: sub_A82D0
 * func-address: 0xa82d0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A82D0(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 448) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 448) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 448) = 0;
  }
  return result;
}
