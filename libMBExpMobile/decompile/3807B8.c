/*
 * func-name: sub_3807B8
 * func-address: 0x3807b8
 * export-type: decompile
 * callers: 0x354268, 0x37b364, 0x380c80, 0x381204, 0x381254
 * callees: 0x353604
 */

_DWORD *__fastcall sub_3807B8(_DWORD *a1)
{
  int v2; // r0

  v2 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  if ( v2 && (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 24))(v2) == -1 )
    sub_353604((_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  return a1;
}
