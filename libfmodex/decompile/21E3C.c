/*
 * func-name: sub_21E3C
 * func-address: 0x21e3c
 * export-type: decompile
 * callers: 0x24e00, 0x9e12c
 * callees: none
 */

int __fastcall sub_21E3C(int result, _BYTE *a2)
{
  bool v2; // zf
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(result + 140) & 2;
  v2 = v3 == 0;
  if ( v3 )
  {
    v3 = 1;
    result = 0;
    *a2 = 1;
  }
  else
  {
    *a2 = 0;
  }
  if ( v2 )
    return v3;
  return result;
}
