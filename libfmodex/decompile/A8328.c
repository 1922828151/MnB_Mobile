/*
 * func-name: sub_A8328
 * func-address: 0xa8328
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A8328(_DWORD *a1, int a2, int a3)
{
  int (__fastcall *v3)(int, int, int, _DWORD *, _DWORD *); // r12
  int result; // r0

  v3 = (int (__fastcall *)(int, int, int, _DWORD *, _DWORD *))a1[113];
  if ( !v3 && (v3 = *(int (__fastcall **)(int, int, int, _DWORD *, _DWORD *))(a1[100] + 22312)) == 0
    || (result = v3(a2, (a1[99] >> 2) & 1, a3, a1 + 119, a1 + 120)) == 0 )
  {
    result = (*(int (__fastcall **)(_DWORD *, _DWORD))(*a1 + 28))(a1, 0);
    if ( result == 20 )
    {
      result = 0;
      a1[99] &= ~1u;
    }
  }
  return result;
}
