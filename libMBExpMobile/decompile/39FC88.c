/*
 * func-name: sub_39FC88
 * func-address: 0x39fc88
 * export-type: decompile
 * callers: none
 * callees: 0x51bd4
 */

int __fastcall sub_39FC88(int a1, int a2, wint_t wc)
{
  int v3; // r4
  int v6; // r6
  int v7; // r5
  int v8; // r3

  v3 = a1;
  v6 = a1;
  v7 = 0;
  do
  {
    v8 = *(unsigned __int8 *)(v3 + 1168);
    ++v7;
    ++v3;
    if ( (a2 & v8) != 0 && iswctype(wc, *(_DWORD *)(v6 + 1184)) )
      return 1;
    v6 += 4;
  }
  while ( v7 != 16 );
  return 0;
}
