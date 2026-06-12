/*
 * func-name: sub_39BBEC
 * func-address: 0x39bbec
 * export-type: decompile
 * callers: 0x3663a0
 * callees: 0x5185c
 */

int __fastcall sub_39BBEC(int a1, char *s1, char *s2)
{
  int v3; // r0

  v3 = strcoll(s1, s2);
  if ( v3 )
    return (v3 >> 30) | 1;
  else
    return 0;
}
