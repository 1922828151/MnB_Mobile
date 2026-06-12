/*
 * func-name: sub_BE608
 * func-address: 0xbe608
 * export-type: decompile
 * callers: 0xbb110
 * callees: 0x6ab5c
 */

int __fastcall sub_BE608(int result, _DWORD *a2)
{
  int v3; // r5
  int v4; // r1
  int v5; // r1

  v3 = result;
  if ( a2 )
  {
    v4 = a2[2];
    if ( v4 )
      result = sub_6AB5C(result, v4);
    v5 = a2[3];
    if ( v5 )
      result = sub_6AB5C(v3, v5);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
  }
  return result;
}
