/*
 * func-name: sub_B5318
 * func-address: 0xb5318
 * export-type: decompile
 * callers: 0xb5af8
 * callees: 0x12efc, 0xb52fc
 */

int __fastcall sub_B5318(unsigned int a1, void **a2, _DWORD *a3)
{
  int result; // r0
  void *v6; // r6
  int v7; // r3
  int v8; // [sp+4h] [bp-14h] BYREF

  if ( a1 > 0x3FFFFFFF )
    return 0;
  v6 = sub_B52FC(4 * a1, &v8);
  if ( !v6 )
    return 0;
  if ( *a2 )
    free(*a2);
  v7 = v8;
  result = 1;
  *a2 = v6;
  *a3 = v7;
  return result;
}
