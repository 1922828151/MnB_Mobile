/*
 * func-name: sub_94500
 * func-address: 0x94500
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_94500(_BYTE *a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( a1[40] )
    {
      return 0;
    }
    else
    {
      result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 4))(a1);
      if ( !result )
        a1[40] = 1;
    }
  }
  else
  {
    result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 4))(a1);
    if ( !result )
      a1[40] = 0;
  }
  return result;
}
