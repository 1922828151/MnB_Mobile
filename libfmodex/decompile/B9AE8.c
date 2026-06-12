/*
 * func-name: sub_B9AE8
 * func-address: 0xb9ae8
 * export-type: decompile
 * callers: 0xb9f50
 * callees: none
 */

int __fastcall sub_B9AE8(int a1)
{
  return (*(unsigned __int8 *)(*(_DWORD *)a1 + 20) << 16)
       | (*(unsigned __int8 *)(*(_DWORD *)a1 + 19) << 8)
       | *(unsigned __int8 *)(*(_DWORD *)a1 + 18)
       | (*(unsigned __int8 *)(*(_DWORD *)a1 + 21) << 24);
}
