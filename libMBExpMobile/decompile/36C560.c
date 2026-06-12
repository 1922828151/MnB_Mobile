/*
 * func-name: sub_36C560
 * func-address: 0x36c560
 * export-type: decompile
 * callers: none
 * callees: 0x36c268
 */

_DWORD *__fastcall sub_36C560(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6, unsigned int a7)
{
  int v8; // r8
  int v9; // r0
  char v10; // r1
  int v12; // [sp+14h] [bp-4h]
  int v13; // [sp+18h] [bp+0h] BYREF
  char v14; // [sp+1Ch] [bp+4h]

  v8 = a5[3];
  v12 = a4;
  a5[3] = v8 & 0xFFFFBDB5 | 0x208;
  sub_36C268((int)&v13, a2, a3, a4, a5, a6, a7);
  v9 = v13;
  v10 = v14;
  a5[3] = v8;
  LOBYTE(v12) = v10;
  *a1 = v9;
  a1[1] = v12;
  return a1;
}
