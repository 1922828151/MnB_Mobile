/*
 * func-name: sub_73D64
 * func-address: 0x73d64
 * export-type: decompile
 * callers: 0x746e8, 0x75280
 * callees: none
 */

int __fastcall sub_73D64(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  char v4; // r12
  bool v5; // zf
  int v6; // r12
  int result; // r0

  v4 = a2;
  if ( a2 )
    v4 = 1;
  v5 = (*(_DWORD *)&v4 & (a3 >> 31)) == 0;
  v6 = dword_F4344[a2];
  *a4 = v6;
  result = 0;
  if ( v5 )
    *a4 = v6 + (int)(a3 * (dword_F4344[a2 + 1] - v6)) / 128;
  else
    *a4 = v6 - (signed int)(-a3 * (v6 - dword_F4344[a2 - 1])) / 128;
  return result;
}
