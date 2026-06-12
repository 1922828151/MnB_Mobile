/*
 * func-name: sub_3887B0
 * func-address: 0x3887b0
 * export-type: decompile
 * callers: none
 * callees: 0x387fac, 0x388064, 0x388370
 */

int *__fastcall sub_3887B0(int *a1, int a2, _BYTE **a3)
{
  *a1 = (int)&unk_278889C;
  sub_387FAC(a1, *((_DWORD *)*a3 - 3) + 1);
  sub_388370(a1, 1u, a2);
  sub_388064(a1, a3);
  return a1;
}
