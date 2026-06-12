/*
 * func-name: sub_B9E6C
 * func-address: 0xb9e6c
 * export-type: decompile
 * callers: 0xba598, 0xc3560
 * callees: 0x6ab5c
 */

int __fastcall sub_B9E6C(int a1, int *a2)
{
  int v3; // r1

  if ( a2 )
  {
    v3 = *a2;
    if ( *a2 )
      sub_6AB5C(a1, v3);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
  }
  return 0;
}
