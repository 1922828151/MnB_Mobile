/*
 * func-name: sub_3A0ACC
 * func-address: 0x3a0acc
 * export-type: decompile
 * callers: none
 * callees: 0x5104c, 0x388f90
 */

void **__fastcall sub_3A0ACC(void **a1, int a2, int errnum)
{
  char *v4; // r0
  char v6; // [sp+4h] [bp-Ch] BYREF

  v4 = strerror(errnum);
  sub_388F90(a1, v4, (int)&v6);
  return a1;
}
