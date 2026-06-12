/*
 * func-name: sub_ADF8C
 * func-address: 0xadf8c
 * export-type: decompile
 * callers: 0xa640c
 * callees: 0x124d0, 0x12bcc, 0x12ef0
 */

int __fastcall sub_ADF8C(const char *a1, const char *a2, int a3, int *a4, FILE **a5)
{
  FILE *v6; // r0
  FILE *v7; // r4

  v6 = fopen(a1, a2);
  v7 = v6;
  *a5 = v6;
  if ( !v6 )
    return 23;
  if ( a4 )
  {
    fseek(v6, 0, 2);
    *a4 = ftell(v7);
    fseek(v7, 0, 0);
  }
  return 0;
}
