/*
 * func-name: sub_B98E8
 * func-address: 0xb98e8
 * export-type: decompile
 * callers: 0xbd7c4
 * callees: none
 */

int __fastcall sub_B98E8(_DWORD *a1)
{
  int v1; // r3
  int v2; // r3

  v1 = a1[1];
  if ( v1 + 7 >= 0 )
    v2 = v1 + 7;
  else
    v2 = v1 + 14;
  return *a1 + (v2 >> 3);
}
