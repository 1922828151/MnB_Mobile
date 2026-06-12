/*
 * func-name: sub_18C30
 * func-address: 0x18c30
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_18C30(int result, _BYTE *a2)
{
  bool v2; // zf
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(result + 40) & 0x50;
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
