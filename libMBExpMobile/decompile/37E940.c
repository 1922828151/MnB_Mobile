/*
 * func-name: sub_37E940
 * func-address: 0x37e940
 * export-type: decompile
 * callers: 0x37eabc
 * callees: 0x352ef4, 0x3913d4
 */

int __fastcall sub_37E940(int a1)
{
  int v2; // r5
  int v3; // r0
  _DWORD *v5; // r0

  v2 = *(_DWORD *)(a1 + 4) + *(_DWORD *)(**(_DWORD **)(a1 + 4) - 12);
  if ( (*(_DWORD *)(v2 + 12) & 0x2000) == 0 )
    return a1;
  if ( std::uncaught_exception() )
    return a1;
  v3 = *(_DWORD *)(v2 + 120);
  if ( !v3 || (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 24))(v3) != -1 )
    return a1;
  v5 = (_DWORD *)(*(_DWORD *)(a1 + 4) + *(_DWORD *)(**(_DWORD **)(a1 + 4) - 12));
  sub_352EF4(v5, v5[5] | 1);
  return a1;
}
