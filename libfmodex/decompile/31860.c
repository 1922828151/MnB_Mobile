/*
 * func-name: sub_31860
 * func-address: 0x31860
 * export-type: decompile
 * callers: 0x31cd4, 0x3caf4
 * callees: 0x30884, 0x310f8
 */

int __fastcall sub_31860(int a1, char a2)
{
  int v3; // r4
  int result; // r0
  _DWORD v5[24]; // [sp+0h] [bp-60h] BYREF

  v3 = 0;
  *(_BYTE *)(a1 + 384) = a2;
  do
  {
    v5[0] = v3;
    sub_30884(a1, v5);
    ++v3;
    result = sub_310F8(a1, (int)v5);
  }
  while ( v3 != 4 );
  return result;
}
