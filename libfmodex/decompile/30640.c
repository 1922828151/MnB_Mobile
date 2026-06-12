/*
 * func-name: sub_30640
 * func-address: 0x30640
 * export-type: decompile
 * callers: 0x41838
 * callees: none
 */

int __fastcall sub_30640(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 16) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 16) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 16) = 0;
  }
  return result;
}
