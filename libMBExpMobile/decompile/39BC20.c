/*
 * func-name: sub_39BC20
 * func-address: 0x39bc20
 * export-type: decompile
 * callers: 0x35617c
 * callees: 0x517cc
 */

int __fastcall sub_39BC20(int a1, wchar_t *s1, wchar_t *s2)
{
  int v3; // r0

  v3 = wcscoll(s1, s2);
  if ( v3 )
    return (v3 >> 30) | 1;
  else
    return 0;
}
