/*
 * func-name: restore_core_regs
 * func-address: 0xcba20
 * export-type: decompile
 * callers: 0x12194
 * callees: none
 */

int __fastcall restore_core_regs(_DWORD *a1)
{
  int (__fastcall *v2)(_DWORD, _DWORD, _DWORD, _DWORD); // [sp+8h] [bp-4h]

  return v2(*a1, a1[1], a1[2], a1[3]);
}
