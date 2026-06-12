/*
 * func-name: sub_182B0
 * func-address: 0x182b0
 * export-type: decompile
 * callers: 0x17fec, 0x19274, 0x1cfb8
 * callees: none
 */

int __fastcall sub_182B0(int a1)
{
  int v1; // r3
  int result; // r0

  v1 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 48) = 0;
  result = 0;
  if ( v1 )
    ++*(_DWORD *)(v1 + 8);
  return result;
}
