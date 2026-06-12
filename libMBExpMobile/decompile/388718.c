/*
 * func-name: sub_388718
 * func-address: 0x388718
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x387fac, 0x388064, 0x3881ec
 */

int *__fastcall sub_388718(int *a1, char *s, _BYTE **a3)
{
  size_t v6; // r0
  size_t v7; // r6

  v6 = strlen(s);
  *a1 = (int)&unk_278889C;
  v7 = v6;
  sub_387FAC(a1, v6 + *((_DWORD *)*a3 - 3));
  sub_3881EC(a1, (unsigned int)s, v7);
  sub_388064(a1, a3);
  return a1;
}
