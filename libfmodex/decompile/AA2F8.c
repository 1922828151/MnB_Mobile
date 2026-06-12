/*
 * func-name: sub_AA2F8
 * func-address: 0xaa2f8
 * export-type: decompile
 * callers: 0x47fd4, 0x4b87c, 0x4c528, 0x4d430, 0x50024, 0x57514, 0x5d888, 0x601d4, 0x61f78, 0x63c2c, 0x6ab84, 0x6c800, 0x6efa4, 0x70f4c, 0x71efc, 0x73168, 0xa7150
 * callees: none
 */

int __fastcall sub_AA2F8(int a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r12
  int v5; // r4
  _BOOL4 v6; // r5

  v3 = 0;
  do
  {
    v4 = *(unsigned __int8 *)(a1 + v3);
    v5 = *(unsigned __int8 *)(a2 + v3++);
    v6 = v4 == v5;
    if ( !v4 )
      v6 = 0;
  }
  while ( v6 && v3 < a3 );
  return v4 - v5;
}
