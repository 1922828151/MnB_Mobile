/*
 * func-name: sub_C3AAC
 * func-address: 0xc3aac
 * export-type: decompile
 * callers: 0x6ab84
 * callees: 0xc3878
 */

int __fastcall sub_C3AAC(void *a1, int a2, int *a3, const void *a4)
{
  int result; // r0
  size_t v7; // [sp+0h] [bp-30h]
  int v8; // [sp+4h] [bp-2Ch]
  int (__fastcall *v9)(int, _DWORD, _DWORD, _DWORD, int); // [sp+8h] [bp-28h]
  int v10; // [sp+Ch] [bp-24h]
  int v11; // [sp+10h] [bp-20h]

  result = sub_C3878(a1, a2, a3, a4, v7, v8, v9, v10, v11);
  if ( !result )
    return sub_C3690(a1, a3);
  return result;
}
