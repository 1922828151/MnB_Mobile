/*
 * func-name: sub_B9AC0
 * func-address: 0xb9ac0
 * export-type: decompile
 * callers: 0xb9f50, 0xc1890, 0xc1ce0, 0xc1eb0, 0xc2104, 0xc27ac, 0xc2bc4, 0xc3b14, 0xc3f68
 * callees: none
 */

int __fastcall sub_B9AC0(int a1)
{
  return (*(unsigned __int8 *)(*(_DWORD *)a1 + 16) << 16)
       | (*(unsigned __int8 *)(*(_DWORD *)a1 + 15) << 8)
       | *(unsigned __int8 *)(*(_DWORD *)a1 + 14)
       | (*(unsigned __int8 *)(*(_DWORD *)a1 + 17) << 24);
}
