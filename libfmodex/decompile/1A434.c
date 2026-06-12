/*
 * func-name: sub_1A434
 * func-address: 0x1a434
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1A434(int a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 88) )
    {
      return 0;
    }
    else
    {
      result = (**(int (__fastcall ***)(int))a1)(a1);
      if ( !result )
        *(_BYTE *)(a1 + 88) = 1;
    }
  }
  else
  {
    result = (**(int (__fastcall ***)(int))a1)(a1);
    if ( !result )
      *(_BYTE *)(a1 + 88) = 0;
  }
  return result;
}
