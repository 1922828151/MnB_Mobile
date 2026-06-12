/*
 * func-name: sub_21390
 * func-address: 0x21390
 * export-type: decompile
 * callers: 0x26edc, 0x3cbf4, 0x3fa20
 * callees: none
 */

int __fastcall sub_21390(int a1, int a2)
{
  unsigned int v2; // r3
  int v3; // r12
  unsigned int v4; // r2
  unsigned int v5; // r3
  int v6; // r2
  int v7; // r3

  v2 = *(_DWORD *)(a1 + 136);
  v3 = HIWORD(v2) & 0xFFF;
  v4 = v2 >> 28;
  if ( a2 )
    v2 = (unsigned __int16)v2;
  else
    v2 = *(unsigned __int16 *)(a1 + 60);
  v5 = v2 + 1;
  v6 = (v4 << 28) | (v3 << 16);
  if ( v5 > 0xFFFE )
    v5 = 1;
  v7 = v6 | v5;
  *(_DWORD *)(a1 + 136) = v7;
  if ( a2 )
    *(_DWORD *)(a1 + 60) = v7;
  return 0;
}
