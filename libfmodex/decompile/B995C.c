/*
 * func-name: sub_B995C
 * func-address: 0xb995c
 * export-type: decompile
 * callers: 0xb9f50, 0xc1ce0, 0xc1eb0, 0xc2bc4
 * callees: none
 */

unsigned __int64 __fastcall sub_B995C(int a1)
{
  unsigned __int64 v1; // r2
  int v2; // r9
  unsigned int v3; // r7
  unsigned int v4; // r5
  int v6; // [sp+8h] [bp-58h]

  v6 = (*(unsigned __int8 *)(*(_DWORD *)a1 + 13) << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 12);
  v1 = ((unsigned __int64)(unsigned int)v6 << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 11);
  v2 = ((unsigned __int64)(unsigned int)v6 >> 24 << 8) | BYTE3(v1);
  LODWORD(v1) = ((_DWORD)v1 << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 10);
  v3 = (v2 << 8) | BYTE3(v1);
  LODWORD(v1) = ((_DWORD)v1 << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 9);
  v4 = (v3 << 8) | BYTE3(v1);
  LODWORD(v1) = ((_DWORD)v1 << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 8);
  HIDWORD(v1) = v4;
  return (((v1 << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 7)) << 8) | *(unsigned __int8 *)(*(_DWORD *)a1 + 6);
}
