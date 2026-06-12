/*
 * func-name: sub_AE77C
 * func-address: 0xae77c
 * export-type: decompile
 * callers: 0xaea38
 * callees: none
 */

int __fastcall sub_AE77C(int a1, int a2, int a3, int a4, unsigned int a5, _DWORD *a6)
{
  int v6; // r12
  int result; // r0
  bool v8; // cc

  if ( a1 )
    a1 -= 28;
  v6 = a1;
  if ( dword_13402C )
    return 60;
  if ( *a6 != 2 )
    *a6 = 2;
  v8 = a5 > 6;
  if ( a5 != 6 )
    v8 = a5 - 1 > 1;
  if ( v8 )
    return 60;
  result = 0;
  dword_13402C = v6;
  return result;
}
