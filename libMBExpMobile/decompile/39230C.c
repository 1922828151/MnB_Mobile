/*
 * func-name: sub_39230C
 * func-address: 0x39230c
 * export-type: decompile
 * callers: 0x393054, 0x393504
 * callees: none
 */

int __fastcall sub_39230C(_DWORD *a1, int a2)
{
  unsigned __int8 *v2; // r12
  int v4; // r3
  _BOOL4 v5; // r1
  bool v6; // zf
  int v7; // r3
  int v8; // r3
  unsigned __int8 *v9; // r12
  int v10; // r1

  v2 = (unsigned __int8 *)a1[3];
  v4 = *v2;
  v5 = v4 == 82;
  v6 = v4 == 82;
  if ( v4 != 82 )
    v6 = v4 == 79;
  if ( !v6 )
    return a2;
  v7 = a1[12];
  if ( v5 )
    v8 = v7 + 2;
  else
    v8 = v7 + 3;
  v9 = v2 + 1;
  a1[12] = v8;
  if ( v5 )
    v10 = 31;
  else
    v10 = 32;
  a1[3] = v9;
  return sub_391F94(a1, v10, a2, 0);
}
