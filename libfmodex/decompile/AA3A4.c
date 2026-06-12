/*
 * func-name: sub_AA3A4
 * func-address: 0xaa3a4
 * export-type: decompile
 * callers: 0x44910, 0x6b858, 0x6b974, 0x6bbf8, 0x6bf1c, 0x6c218, 0x6c434, 0x6c800, 0xa5fe0, 0xa6dcc, 0xa7150
 * callees: none
 */

int __fastcall sub_AA3A4(int a1, int a2, int a3)
{
  int v3; // r4
  int v4; // r3
  int v5; // r12
  _BOOL4 v6; // r5

  v3 = 0;
  do
  {
    v4 = *(unsigned __int8 *)(a1 + v3);
    v5 = *(unsigned __int8 *)(a2 + v3);
    if ( (unsigned __int8)(v4 - 65) <= 0x19u )
      v4 = (unsigned __int8)(v4 + 32);
    ++v3;
    if ( (unsigned __int8)(v5 - 65) <= 0x19u )
      v5 = (unsigned __int8)(v5 + 32);
    v6 = v4 == v5;
    if ( !v4 )
      v6 = 0;
  }
  while ( v6 && v3 < a3 );
  return v4 - v5;
}
