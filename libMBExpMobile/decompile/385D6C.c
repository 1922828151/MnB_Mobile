/*
 * func-name: sub_385D6C
 * func-address: 0x385d6c
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x385608, 0x3856c0, 0x385848
 */

int *__fastcall sub_385D6C(int *a1, wchar_t *s, const wchar_t **a3)
{
  size_t v6; // r0
  size_t v7; // r6

  v6 = wcslen(s);
  *a1 = (int)&unk_278888C;
  v7 = v6;
  sub_385608(a1, v6 + *(*a3 - 3));
  sub_385848(a1, (unsigned int)s, v7);
  sub_3856C0(a1, a3);
  return a1;
}
