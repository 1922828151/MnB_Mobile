/*
 * func-name: __gnu_ldivmod_helper
 * func-address: 0xcab18
 * export-type: decompile
 * callers: none
 * callees: 0x12ca4
 */

__int64 __fastcall _gnu_ldivmod_helper(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // r0

  result = a1 / a2;
  *a3 = a1 - result * a2;
  return result;
}
