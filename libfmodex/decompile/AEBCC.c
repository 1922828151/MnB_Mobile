/*
 * func-name: sub_AEBCC
 * func-address: 0xaebcc
 * export-type: decompile
 * callers: 0xaee20
 * callees: none
 */

int __fastcall sub_AEBCC(_DWORD *a1)
{
  int result; // r0

  result = a1[175];
  if ( result )
  {
    if ( (**(int (__fastcall ***)(_DWORD, int))a1[176])(a1[176], 1)
      || (*(int (__fastcall **)(_DWORD))(*(_DWORD *)a1[177] + 4))(a1[177]) )
    {
      return 33;
    }
    else
    {
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)a1[175] + 24))(a1[175]);
      a1[177] = 0;
      a1[175] = 0;
      result = 0;
      a1[176] = 0;
    }
  }
  return result;
}
