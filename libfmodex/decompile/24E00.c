/*
 * func-name: sub_24E00
 * func-address: 0x24e00
 * export-type: decompile
 * callers: 0x24eb4, 0x3fea0
 * callees: 0x21674, 0x21e3c, 0x22b80, 0x22bc0, 0x22d10, 0x2366c, 0x24cbc
 */

int __fastcall sub_24E00(int a1, int a2)
{
  int v2; // r2
  int v3; // r3
  int v5; // r1

  v2 = *(_DWORD *)(a1 + 72);
  v3 = 0;
  v5 = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  if ( v2 )
    v3 = *(_DWORD *)(v2 + 36);
  *(_DWORD *)a2 = v5;
  if ( v2 )
    *(_DWORD *)(a2 + 40) = v3;
  sub_22D10(a1, a2 + 4);
  sub_24CBC(a1, (_DWORD *)(a2 + 8), 2u, (unsigned int *)(a2 + 12), 2u);
  sub_22B80(a1, (_DWORD *)(a2 + 16));
  if ( !*(_DWORD *)(a2 + 16) )
    sub_22BC0(a1, (_DWORD *)(a2 + 20));
  sub_2366C(a1, a2 + 24);
  sub_21E3C(a1, (_BYTE *)(a2 + 28));
  sub_21674(a1, (_BYTE *)(a2 + 29));
  return 0;
}
