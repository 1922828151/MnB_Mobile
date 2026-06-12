/*
 * func-name: sub_380ABC
 * func-address: 0x380abc
 * export-type: decompile
 * callers: none
 * callees: 0x353604
 */

_DWORD *__fastcall sub_380ABC(_DWORD *a1)
{
  char *v2; // r1
  _QWORD v4[4]; // [sp+8h] [bp-20h] BYREF

  v2 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  if ( (*((_DWORD *)v2 + 5) & 5) == 0 )
  {
    (*(void (__fastcall **)(_QWORD *))(**((_DWORD **)v2 + 31) + 16))(v4);
    if ( v4[0] == -1 )
      sub_353604(
        (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
        *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
  }
  return a1;
}
