/*
 * func-name: sub_A0CEC
 * func-address: 0xa0cec
 * export-type: decompile
 * callers: 0x42394
 * callees: 0x954b0, 0xa078c
 */

int __fastcall sub_A0CEC(int a1, int a2, float *a3, unsigned int a4, int a5, int a6)
{
  int v10; // [sp+14h] [bp-14h] BYREF

  if ( a1 )
    a1 -= 28;
  v10 = 0;
  sub_954B0(a1, &v10);
  return sub_A078C(v10, *(int **)(v10 + 168), a2, a3, a4, a5, a6);
}
