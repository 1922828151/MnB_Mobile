/*
 * func-name: sub_385E04
 * func-address: 0x385e04
 * export-type: decompile
 * callers: none
 * callees: 0x385608, 0x3856c0, 0x3859d0
 */

int *__fastcall sub_385E04(int *a1, wchar_t a2, const wchar_t **a3)
{
  *a1 = (int)&unk_278888C;
  sub_385608(a1, *(*a3 - 3) + 1);
  sub_3859D0(a1, 1u, a2);
  sub_3856C0(a1, a3);
  return a1;
}
