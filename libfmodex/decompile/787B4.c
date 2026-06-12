/*
 * func-name: sub_787B4
 * func-address: 0x787b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_787B4(_BYTE *a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( a1[1240] )
    {
      return 0;
    }
    else
    {
      result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 4))(a1);
      if ( !result )
        a1[1240] = 1;
    }
  }
  else
  {
    result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 4))(a1);
    if ( !result )
      a1[1240] = 0;
  }
  return result;
}
