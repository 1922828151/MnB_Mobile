/*
 * func-name: sub_35AA94
 * func-address: 0x35aa94
 * export-type: decompile
 * callers: 0x35bcc0, 0x35c128, 0x35c748, 0x35cb78
 * callees: 0x35a88c
 */

int __fastcall sub_35AA94(int a1, unsigned __int8 *a2, int a3, int a4, int a5, char *a6, char *a7, int *a8)
{
  int result; // r0

  result = (char *)sub_35A88C(a6, a4, a2, a3, a7, &a7[4 * *a8]) - a6;
  *a8 = result >> 2;
  return result;
}
