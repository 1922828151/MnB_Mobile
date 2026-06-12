/*
 * func-name: sub_3A0108
 * func-address: 0x3a0108
 * export-type: decompile
 * callers: none
 * callees: 0x513dc
 */

int __fastcall sub_3A0108(int a1, int a2, int a3, char a4, int a5)
{
  int v6; // lr
  char v7; // r3

  v6 = a5;
  if ( a5 )
    v6 = 1;
  *(_DWORD *)(a1 + 4) = v6;
  if ( a3 )
    v7 = a4 & 1;
  else
    v7 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 12) = v7;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)a1 = off_3D6BF8;
  if ( !a3 )
    a3 = ctype_ + 1;
  *(_DWORD *)(a1 + 24) = a3;
  memset((void *)(a1 + 29), 0, 0x100u);
  *(_BYTE *)(a1 + 28) = 0;
  memset((void *)(a1 + 285), 0, 0x100u);
  *(_BYTE *)(a1 + 541) = 0;
  return a1;
}
