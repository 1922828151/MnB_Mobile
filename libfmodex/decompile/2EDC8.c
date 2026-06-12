/*
 * func-name: sub_2EDC8
 * func-address: 0x2edc8
 * export-type: decompile
 * callers: 0x2f2e0
 * callees: 0x2eb94, 0x2ec54
 */

int __fastcall sub_2EDC8(_DWORD *a1)
{
  int v2; // r5
  int result; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r3
  bool v7; // zf

  if ( (a1[3] & 1) != 0 )
    return 0;
  v4 = sub_2EC54((int)a1);
  v2 = v4;
  if ( v4 )
    return v2;
  v5 = sub_2EB94(a1);
  if ( v5 == 53 )
    return v2;
  v7 = v5 == 0;
  if ( v5 )
  {
    v2 = v5;
    v6 = a1[3];
  }
  result = v2;
  if ( !v7 )
    a1[3] = v6 | 1;
  return result;
}
