/*
 * func-name: sub_3A0914
 * func-address: 0x3a0914
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall sub_3A0914(int a1, int a2, _DWORD *a3)
{
  _DWORD v5[4]; // [sp+0h] [bp-10h] BYREF

  (*(void (__fastcall **)(_DWORD *, int, int))(*(_DWORD *)a1 + 16))(v5, a1, a2);
  return v5[1] == a3[1] && v5[0] == *a3;
}
