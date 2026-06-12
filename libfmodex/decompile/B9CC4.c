/*
 * func-name: sub_B9CC4
 * func-address: 0xb9cc4
 * export-type: decompile
 * callers: 0xc1890, 0xc27ac, 0xc2bc4, 0xc3b14, 0xc3f68
 * callees: 0xb9c54
 */

int __fastcall sub_B9CC4(_DWORD *a1, int a2)
{
  if ( !a1 || !*a1 )
    return -1;
  sub_B9C54((int)a1);
  a1[84] = a2;
  return 0;
}
