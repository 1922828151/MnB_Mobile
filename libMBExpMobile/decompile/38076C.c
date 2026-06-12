/*
 * func-name: sub_38076C
 * func-address: 0x38076c
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_38076C(_DWORD *a1, int a2, _DWORD *a3)
{
  int v5; // r0
  _DWORD *result; // r0

  v5 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  result = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)v5 + 48))(v5);
  if ( a3 != result )
    return sub_353604(
             (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
             *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  return result;
}
