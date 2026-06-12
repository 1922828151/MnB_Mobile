/*
 * func-name: _Unwind_VRS_Set
 * func-address: 0xcaba8
 * export-type: decompile
 * callers: 0x122e4
 * callees: none
 */

int __fastcall Unwind_VRS_Set(int a1, unsigned int a2, unsigned int a3, int a4, _DWORD *a5)
{
  bool v6; // zf

  if ( a2 )
  {
    if ( a2 <= 4 )
      return 1;
  }
  else
  {
    v6 = a3 == 15;
    if ( a3 <= 0xF )
      v6 = a4 == 0;
    if ( v6 )
    {
      *(_DWORD *)(a1 + 4 * a3 + 4) = *a5;
      return 0;
    }
  }
  return 2;
}
