/*
 * func-name: sub_37E3B0
 * func-address: 0x37e3b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_37E3B0(_DWORD *a1, int a2, _DWORD *a3)
{
  int v5; // r0
  _DWORD *result; // r0

  v5 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  result = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)v5 + 48))(v5);
  if ( a3 != result )
    return sub_352EF4(
             (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
             *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  return result;
}
