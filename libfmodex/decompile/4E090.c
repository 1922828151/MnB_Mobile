/*
 * func-name: sub_4E090
 * func-address: 0x4e090
 * export-type: decompile
 * callers: 0x4d984
 * callees: 0xa49c0
 */

bool __fastcall sub_4E090(int a1, int a2)
{
  unsigned int v4; // [sp+0h] [bp-10h] BYREF
  unsigned int v5; // [sp+4h] [bp-Ch] BYREF

  sub_A49C0(*(_DWORD *)(a2 + 272), &v5);
  (*(void (__fastcall **)(_DWORD, unsigned int *))(**(_DWORD **)(a2 + 272) + 12))(*(_DWORD *)(a2 + 272), &v4);
  return v5 >= v4;
}
