/*
 * func-name: sub_80258
 * func-address: 0x80258
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_80258(_BYTE *a1, int a2)
{
  int result; // r0

  if ( a2 )
  {
    if ( a1[281] )
    {
      return 0;
    }
    else
    {
      result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 4))(a1);
      if ( !result )
        a1[281] = 1;
    }
  }
  else
  {
    result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 4))(a1);
    if ( !result )
      a1[281] = 0;
  }
  return result;
}
