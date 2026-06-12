/*
 * func-name: sub_934BC
 * func-address: 0x934bc
 * export-type: decompile
 * callers: 0x93954, 0x93ed8
 * callees: none
 */

int __fastcall sub_934BC(int a1)
{
  int v1; // r2
  _DWORD *v2; // r3

  v1 = 0;
  v2 = (_DWORD *)a1;
  do
  {
    ++v1;
    v2[112] = 0;
    v2[128] = 0;
    v2[144] = 0;
    v2[160] = 0;
    ++v2;
  }
  while ( v1 != 16 );
  *(_BYTE *)(a1 + 352) = 0;
  return 0;
}
