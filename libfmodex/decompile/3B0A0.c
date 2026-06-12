/*
 * func-name: sub_3B0A0
 * func-address: 0x3b0a0
 * export-type: decompile
 * callers: 0x20c6c, 0xa3788
 * callees: none
 */

int __fastcall sub_3B0A0(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 22156);
  if ( v3 )
  {
    result = 0;
    *a2 = v3;
  }
  else
  {
    result = 79;
    *a2 = 0;
  }
  return result;
}
