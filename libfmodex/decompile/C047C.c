/*
 * func-name: sub_C047C
 * func-address: 0xc047c
 * export-type: decompile
 * callers: 0xbd5c4, 0xc0b20
 * callees: 0x6ab5c
 */

int __fastcall sub_C047C(int result, _DWORD *a2)
{
  int v3; // r1
  int v4; // r5
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1

  v3 = a2[4];
  v4 = result;
  if ( v3 )
    result = sub_6AB5C(result, v3);
  v5 = a2[5];
  if ( v5 )
    result = sub_6AB5C(v4, v5);
  v6 = a2[6];
  if ( v6 )
    result = sub_6AB5C(v4, v6);
  v7 = a2[7];
  if ( v7 )
    result = sub_6AB5C(v4, v7);
  v8 = a2[8];
  if ( v8 )
    result = sub_6AB5C(v4, v8);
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
  a2[10] = 0;
  return result;
}
