/*
 * func-name: __gnu_Unwind_Restore_WMMXC
 * func-address: 0xcbaec
 * export-type: decompile
 * callers: 0x11b4c
 * callees: none
 */

_DWORD *__fastcall _gnu_Unwind_Restore_WMMXC(int *a1)
{
  int *v5; // r0
  _DWORD *result; // r0

  _T1 = *a1;
  v5 = a1 + 1;
  __asm { LDC2            p1, c8, [R0],#4 }
  _T1 = *v5++;
  __asm { LDC2            p1, c9, [R0],#4 }
  _T1 = *v5++;
  __asm { LDC2            p1, c10, [R0],#4 }
  _T1 = *v5;
  result = v5 + 1;
  __asm { LDC2            p1, c11, [R0],#4 }
  return result;
}
