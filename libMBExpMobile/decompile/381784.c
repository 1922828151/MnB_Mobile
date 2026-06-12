/*
 * func-name: sub_381784
 * func-address: 0x381784
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x353604, 0x38135c
 */

int *__fastcall sub_381784(int *a1, const wchar_t *a2)
{
  size_t v4; // r0

  if ( a2 )
  {
    v4 = wcslen(a2);
    sub_38135C(a1, (int)a2, v4);
  }
  else
  {
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  }
  return a1;
}
