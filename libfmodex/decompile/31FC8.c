/*
 * func-name: sub_31FC8
 * func-address: 0x31fc8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_31FC8(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 340) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 340) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 340) = 0;
  }
  return result;
}
