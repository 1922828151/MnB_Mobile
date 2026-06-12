/*
 * func-name: sub_37E3FC
 * func-address: 0x37e3fc
 * export-type: decompile
 * callers: 0x354268, 0x3785b8, 0x37e8c4, 0x37ee48, 0x37eec4
 * callees: 0x352ef4
 */

_DWORD *__fastcall sub_37E3FC(_DWORD *a1)
{
  int v2; // r0

  v2 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  if ( v2 && (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 24))(v2) == -1 )
    sub_352EF4((_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  return a1;
}
