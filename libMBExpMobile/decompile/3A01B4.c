/*
 * func-name: sub_3A01B4
 * func-address: 0x3a01b4
 * export-type: decompile
 * callers: 0x376efc, 0x39fa34
 * callees: 0x513dc
 */

int __fastcall sub_3A01B4(int a1, int a2, char a3, int a4)
{
  char v5; // r2

  *(_DWORD *)(a1 + 4) = a4 != 0;
  if ( a2 )
    v5 = a3 & 1;
  else
    v5 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 12) = v5;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)a1 = off_3D6BF8;
  if ( !a2 )
    a2 = ctype_ + 1;
  *(_DWORD *)(a1 + 24) = a2;
  memset((void *)(a1 + 29), 0, 0x100u);
  *(_BYTE *)(a1 + 28) = 0;
  memset((void *)(a1 + 285), 0, 0x100u);
  *(_BYTE *)(a1 + 541) = 0;
  return a1;
}
