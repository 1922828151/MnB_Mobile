/*
 * func-name: sub_82640
 * func-address: 0x82640
 * export-type: decompile
 * callers: 0x82714, 0x827ac
 * callees: none
 */

int __fastcall sub_82640(int a1)
{
  int v1; // r0
  int v2; // r3

  v1 = a1 + 300;
  v2 = 0;
  do
  {
    ++v2;
    *(_DWORD *)(v1 + 4) = 0;
    v1 += 4;
    *(_DWORD *)(v1 + 64) = 0;
  }
  while ( v2 != 16 );
  return 0;
}
