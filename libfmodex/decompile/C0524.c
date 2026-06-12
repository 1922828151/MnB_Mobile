/*
 * func-name: sub_C0524
 * func-address: 0xc0524
 * export-type: decompile
 * callers: 0xbb9e0, 0xc0598
 * callees: 0x6ab5c
 */

int __fastcall sub_C0524(int result, _DWORD *a2)
{
  int v3; // r5
  int v4; // r1
  int v5; // r1

  v3 = result;
  if ( a2[9] )
  {
    v4 = a2[8];
    if ( v4 )
      result = sub_6AB5C(result, v4);
    v5 = a2[2];
    if ( v5 )
      result = sub_6AB5C(v3, v5);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
    a2[7] = 0;
    a2[8] = 0;
    a2[9] = 0;
  }
  return result;
}
