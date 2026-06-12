/*
 * func-name: sub_37E700
 * func-address: 0x37e700
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4
 */

_DWORD *__fastcall sub_37E700(_DWORD *a1)
{
  char *v2; // r1
  _QWORD v4[4]; // [sp+8h] [bp-20h] BYREF

  v2 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  if ( (*((_DWORD *)v2 + 5) & 5) == 0 )
  {
    (*(void (__fastcall **)(_QWORD *))(**((_DWORD **)v2 + 30) + 16))(v4);
    if ( v4[0] == -1 )
      sub_352EF4(
        (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
        *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
  }
  return a1;
}
