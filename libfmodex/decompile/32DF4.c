/*
 * func-name: sub_32DF4
 * func-address: 0x32df4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_32DF4(int a1, int a2)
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
